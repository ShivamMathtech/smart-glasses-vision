#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#include "config.h"

Adafruit_SSD1306 display(
    SCREEN_WIDTH,
    SCREEN_HEIGHT,
    &Wire,
    -1
);

void initDisplay()
{
    display.begin(
        SSD1306_SWITCHCAPVCC,
        OLED_ADDRESS
    );

    display.clearDisplay();

    display.setTextSize(1);

    display.setTextColor(WHITE);
}

void displayMessage(String msg)
{
    display.clearDisplay();

    display.setCursor(0,0);

    display.println(msg);

    display.display();
}

void displayTranslation(
    String original,
    String translated
)
{
    display.clearDisplay();

    display.setCursor(0,0);

    display.println("Original:");
    display.println(original);

    display.println("");

    display.println("Translated:");
    display.println(translated);

    display.display();
}