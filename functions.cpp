#include <iostream>
#include <fstream>
#include <string>
#include "functions.h"

using namespace std;

void PrintTXT(const char* fname)      // виведення файлу на екран
{
    ifstream fin(fname);              // відкрили файл для зчитування
    string s;                         // прочитаний рядок
    while (getline(fin, s))           // поки можна прочитати рядок
    {
        cout << s << endl;            // виводимо його на екран
    }
    cout << endl;
}

int CountSymbols(const char* fname)   // обчислення кількості символів + - =
{
    ifstream fin(fname);              // відкрили файл для зчитування
    if (!fin)                         // якщо файл не відкрився
        return -1;

    string s;                         // прочитаний рядок
    int k = 0;                        // загальна кількість символів + - =
    while (getline(fin, s))           // поки можна прочитати рядок
    {                                 // скануємо його і рахуємо + - =
        for (unsigned i = 0; i < s.length(); i++)
            if (s[i] == '+' || s[i] == '-' || s[i] == '=')
                k++;
    }
    return k;
}
