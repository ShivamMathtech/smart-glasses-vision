#include <HTTPClient.h>
#include <ArduinoJson.h>

String translateText(String text)
{
    HTTPClient http;

    String url =
        "https://api.mymemory.translated.net/get?q=" +
        text +
        "&langpair=en|hi";

    http.begin(url);

    int code = http.GET();

    if (code > 0)
    {
        String payload =
            http.getString();

        DynamicJsonDocument doc(2048);

        deserializeJson(doc, payload);

        String translated =
            doc["responseData"]
               ["translatedText"];

        http.end();

        return translated;
    }

    http.end();

    return "Translation Failed";
}