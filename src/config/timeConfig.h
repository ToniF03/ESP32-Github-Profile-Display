/*
 * Created on: 2026-07-22
 * Author(s): Toni Fey
 * License: MIT
 * Description: NTP time configuration for the ESP32 GitHub profile display
 */

#pragma once

#include <Arduino.h>

namespace TimeConfig
{
    constexpr char Server[] = "pool.ntp.org";
    constexpr char TimeZone[] = "CET-1CEST,M3.5.0,M10.5.0/3";

    constexpr uint64_t SleepTime = 3600ULL * 1000000ULL;
}