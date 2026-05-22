#include "config.h"
#include "wifi_manager.h"
#include "translator.h"
#include "display_manager.h"
#include "speech.h"

void setup()
{
    Serial.begin(115200);

    initDisplay();

    displayMessage("Booting AI Glasses");

    connectWiFi();

    displayMessage("WiFi Connected");

    initSpeechRecognition();

    displayMessage("Speech Ready");
}

void loop()
{
    String speechText = listenSpeech();

    if (speechText.length() > 0)
    {
        Serial.println("Detected:");
        Serial.println(speechText);

        String translated =
            translateText(speechText);

        Serial.println("Translated:");
        Serial.println(translated);

        displayTranslation(
            speechText,
            translated
        );
    }

    delay(1000);
}