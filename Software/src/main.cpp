#include <Arduino.h>
#include <FastLED.h>

// Wave animation configuration
const float WAVE_ANGLE_DEG = 0;
const float WAVE_SPEED = 0.1;
const float WAVE_SCALE = 1.0;

// Adjust these values based on hexagon configuration
const String topology = "16345634"; // What side is connected to what side. This means Tile 1 side 1 connected to tile 2 side 6, tile 2 side 3 connected to tile 3 side 4, etc.
const int MASTER_TOP_SIDE = 1;
const int NUM_PANELS = 5;
const uint8_t brightness = 50; // Make sure this is a safe value for the power supply being used

// Hardware panel configuration
const int LEDS_PER_PANEL = 19;
const int NUM_LEDS = NUM_PANELS * LEDS_PER_PANEL;
#define LED_TYPE SK6812
#define COLOR_ORDER GRB
const int LED_PIN = 3;
const float PANEL_SPACING = 87.4;


CRGB leds[NUM_LEDS];

struct Point
{
    float x;
    float y;
};

Point ledCords[NUM_LEDS];

Point panelTemplate[LEDS_PER_PANEL] = {
    {0, 0},
    {0, 17.963}, {15.556, 8.981}, {15.556, -8.981}, {0, -17.963}, {-15.556, -8.981}, {-15.556, 8.981},
    {-24.537, 24.537}, {-8.981, 33.519}, {8.981, 33.519}, {24.537, 24.537}, {33.519, 8.981}, {33.519, -8.981},
    {24.537, -24.537}, {8.981, -33.519}, {-8.981, -33.519}, {-24.537, -24.537}, {-33.519, -8.981}, {-33.519, 8.981},
};

void mapLEDCoordinates();
Point rotateAndTranslate(Point p, float offsetX, float offsetY, int rotationDeg);

void setup() {
    Serial.begin(115200);

    constexpr int expectedLength = (NUM_PANELS - 1) * 2;
    if (topology.length() != expectedLength) {
        Serial.printf("Expected topoply length to be %d but got %d for %d panels\n", expectedLength, topology.length(), NUM_PANELS);
    }

    CFastLED::addLeds<LED_TYPE, LED_PIN, COLOR_ORDER>(leds, NUM_LEDS).setCorrection(TypicalLEDStrip);
    FastLED.setBrightness(brightness);
    FastLED.setMaxPowerInVoltsAndMilliamps(5, 3500);

    mapLEDCoordinates();
}

void loop() {
    static uint32_t lastFrameMs = 0;
    const uint32_t now = millis();

    if (now - lastFrameMs > 16) {
        lastFrameMs = now;

        float rad = radians(WAVE_ANGLE_DEG);
        float dx = cosf(rad);
        float dy = sinf(rad);
        float phase = now * WAVE_SPEED;

        for (int i = 0; i < NUM_LEDS; i++) {
            float proj = ledCords[i].x * dx + ledCords[i].y * dy;
            uint8_t hue = (uint8_t)((int32_t)proj * WAVE_SCALE - phase);
            leds[i] = CHSV(hue, 255, 255);
        }

        FastLED.show();
    }
}

void mapLEDCoordinates() {
    float currentTileX = 0.0;
    float currentTileY = 0.0;
    int currentRotation = (MASTER_TOP_SIDE - 1) * 60;

    int ledIndex = 0;

    for (int i = 0; i < LEDS_PER_PANEL; i++)
    {
        ledCords[ledIndex] = rotateAndTranslate(panelTemplate[i], currentTileX, currentTileY, currentRotation);
        ledIndex++;
    }

    for (int i = 0; i < NUM_PANELS - 1; i++)
    {
        int outerEdge = topology[i*2] - '0';
        int innerEdge = topology[i*2+1] - '0';

        float outAngle = radians(90 - (outerEdge - 1) * 60 + currentRotation);
        currentTileX += cos(outAngle) * PANEL_SPACING;
        currentTileY += sin(outAngle) * PANEL_SPACING;

        int rotationShift = (innerEdge - outerEdge + 3) * 60;
        currentRotation += rotationShift;

        for (int j = 0; j < LEDS_PER_PANEL; j++)
        {
            ledCords[ledIndex] = rotateAndTranslate(panelTemplate[j], currentTileX, currentTileY, currentRotation);
            ledIndex++;
        }
    }
}

Point rotateAndTranslate(Point p, float offsetX, float offsetY, int rotationDeg) {
    float rotationRad = radians(rotationDeg);
    float s = sin(rotationRad);
    float c = cos(rotationRad);

    Point globalPoint{};
    // Rotation logic (https://en.wikipedia.org/wiki/Rotation_(mathematics)#Two_dimensions)
    globalPoint.x = p.x * c - p.y * s;
    globalPoint.y = p.x * s + p.y * c;

    // Panel translation
    globalPoint.x += offsetX;
    globalPoint.y += offsetY;

    return globalPoint;
}