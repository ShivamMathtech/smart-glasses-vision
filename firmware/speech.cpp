#include "speech.h"

void initSpeechRecognition()
{
    Serial.println(
        "Speech Init"
    );
}

String listenSpeech()
{
    /*
       Replace with ESP-SR
       speech recognition engine
    */

    String demoText =
        "hello how are you";

    delay(5000);

    return demoText;
}