#ifndef BLE_ECG_H
#define BLE_ECG_H

#include <Arduino.h>
#include <bluefruit.h>

void setupBLE();
void sendECGDataBLE(int32_t ecg_sample);
bool isBLEConnected();

// Gửi batch 20 mẫu dưới dạng raw binary (80 bytes) để tối ưu băng thông
void sendECGBatchBLE(uint8_t* buffer, int length);

#endif