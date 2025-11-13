/*Варіант 16.
Дано літерний рядок, який містить послідовність символів s0, …, sn, … .
1. Вияснити, чи є число і таке, що sі–1 – буква “n”, а sі+1 – буква “o”.
2. Замінити кожну трійку символів sі–1 , sі та sі+1 , де символи sі–1 та sі+1 є буквами “n” та
“o” відповідно парою зірочок “**”.*/

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring> 
#include <clocale> 
#include <locale.h>
#include <windows.h>

using namespace std;

int Count(const char* str, int i)
{
    if (strlen(str) < 3)
        return 0;

    if (str[i + 1] != 0)
        if (str[i - 1] == 'n' && str[i + 1] == 'o')
            return 1 + Count(str, i + 1);
        else
            return Count(str, i + 1);
    return 0;
}

char* Change(char* dest, const char* str, char* t, int i)
{
    if (str[i] == '\0')
    {
        *t = '\0';
        return dest;
    }

    if (i > 0 && str[i + 1] != '\0' && str[i - 1] == 'n' && str[i + 1] == 'o')
    {
        t--;
        *t++ = '*';
        *t++ = '*';
        return Change(dest, str, t, i + 2);
    }
    else
    {
        *t++ = str[i];
        return Change(dest, str, t, i + 1);
    }
}

int main()
{
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char str[101];
    cout << "Введіть рядок:" << endl;
    cin.getline(str, 100);

    int count = 0;
    if (strlen(str) >= 3)
    {
        count = Count(str, 1);
    }
    cout << "Рядок містив " << count << " груп 'n[символ]o'" << endl;
    if (count > 0)
        cout << "Отже, таке число 'i' існує." << endl;
    else
        cout << "Отже, такого числа 'i' не існує." << endl;

    char* dest = new char[strlen(str) + 1];

    Change(dest, str, dest, 0);
    strcpy_s(str, 101, dest);

    cout << "Модифікований рядок (параметр) : " << str << endl;
    cout << "Модифікований рядок (результат): " << dest << endl;

    delete[] dest;

    return 0;
}