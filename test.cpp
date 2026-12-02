#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include <fstream>
#include "functions.h"

using namespace std;

// створює тестовий файл з потрібним текстом
void WriteFile(const char* fname, const char* text)
{
    ofstream fout(fname);
    fout << text;
}

TEST_CASE("CountSymbols: один рядок")
{
    WriteFile("test.txt", "a+b-c=d");
    CHECK(CountSymbols("test.txt") == 3);
    remove("test.txt");
}

TEST_CASE("CountSymbols: кілька рядків")
{
    WriteFile("test.txt", "1+2=3\n4-5=-1\n");
    CHECK(CountSymbols("test.txt") == 5);
    remove("test.txt");
}

TEST_CASE("CountSymbols: немає потрібних символів")
{
    WriteFile("test.txt", "hello world");
    CHECK(CountSymbols("test.txt") == 0);
    remove("test.txt");
}

TEST_CASE("CountSymbols: порожній файл")
{
    WriteFile("test.txt", "");
    CHECK(CountSymbols("test.txt") == 0);
    remove("test.txt");
}

TEST_CASE("CountSymbols: файл не існує")
{
    CHECK(CountSymbols("no_such_file.txt") == -1);
}
