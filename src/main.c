#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"

// Define a tag for our serial monitor outputs
static const char *TAG = "IOTA_NODE";

void app_main() {
    // This logs information to the serial monitor (similar to Serial.println)
    ESP_LOGI(TAG, "ESP-IDF Framework Booting...");
    ESP_LOGI(TAG, "PlatformIO Environment Successfully Configured!");
    ESP_LOGI(TAG, "Ready for Professor Kaynak's IOTA integration.");
    
    // An infinite loop using FreeRTOS to prevent the board from crashing
    while(1) {
        ESP_LOGI(TAG, "System is running. Waiting for sensor data...");
        
        // Delay for 2 seconds (FreeRTOS handles delays using ticks)
        vTaskDelay(2000 / portTICK_PERIOD_MS);
    }
}