#include <Adafruit_CircuitPlayground.h>

unsigned long lastPrint = 0;

void setup()
{
    Serial.begin(9600);

    CircuitPlayground.begin();
    CircuitPlayground.setBrightness(30);
}

void loop()
{
    CircuitPlayground.clearPixels();

    CircuitPlayground.setPixelColor(0, 255, 0, 0);       // Red
    CircuitPlayground.setPixelColor(1, 255, 128, 0);     // Orange
    CircuitPlayground.setPixelColor(2, 255, 255, 0);     // Yellow
    CircuitPlayground.setPixelColor(3, 0, 255, 0);       // Green
    CircuitPlayground.setPixelColor(4, 0, 0, 255);       // Blue
    CircuitPlayground.setPixelColor(5, 128, 0, 255);     // Purple
    CircuitPlayground.setPixelColor(6, 255, 0, 255);     // Pink
    CircuitPlayground.setPixelColor(7, 255, 255, 255);   // White
    CircuitPlayground.setPixelColor(8, 80, 80, 80);      // Gray
    CircuitPlayground.setPixelColor(9, 0, 0, 0);         // Black (OFF)

    delay(200);

    if (millis() - lastPrint >= 1000)
    {
        lastPrint = millis();
        Serial.println("Hello World");
    }
}
