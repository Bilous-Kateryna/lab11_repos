#pragma once

// Виведення вмісту текстового файлу на екран
void PrintTXT(const char* fname);

// Обчислення загальної кількості символів + - =
// Повертає -1, якщо файл не вдалося відкрити
int CountSymbols(const char* fname);
