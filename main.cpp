#include <iostream>
#include "functions.h"

using namespace std;

int main()
{
    char fname[100];                    // ім'я текстового файлу t
    cout << "enter file name: ";
    cin >> fname;

    PrintTXT(fname);                    // вивели вміст файлу на екран

    int k = CountSymbols(fname);        // кількість символів + - =
    if (k == -1)
        cout << "file not found" << endl;
    else
        cout << "k(+-=) = " << k << endl;

    return 0;
}