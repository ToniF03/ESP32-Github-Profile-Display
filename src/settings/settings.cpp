/*
 * Created on: 2026-07-22
 * Author(s): Toni Fey
 * License: MIT
 * Description: Implementation of Settings storage and defaults. Defines and
 *              initializes the static Language setting used across the
 *              application.
 */

#include "Settings.h"

Language Settings::language = Language::English;

String Settings::LanguageCode() {
    switch (Settings::language) {
        case Language::English:
            return "en";
        case Language::German:
            return "de";
        case Language::Russian:
            return "ru";
        default:
            return "en"; // Default to English if the language is not recognized
    }
}