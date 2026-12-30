/*
 * Created on: 2026-07-22
 * Author(s): Toni Fey
 * License: MIT
 * Description: Declaration of localized string identifiers used by the ESP32
 *              GitHub profile display and status screens (i18n strings).
 */

#pragma once

struct Strings
{
    const char* languageCode;

    const char* english;
    const char* german;
    const char* russian;

    const char* wifiFailed;
    const char* fetchingFailed;
    const char* lowBattery;
    const char* failedTimeFetch;

    const char* contributions;
    const char* longestStreak;
    const char* currentStreak;
    const char* averagePerDay;
    const char* mostInDay;

    const char* excellent;
    const char* good;
    const char* fair;
    const char* weak;
    const char* noConnection;
};