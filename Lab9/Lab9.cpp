// Lab9.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string.h>
#include <string>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");
    //Задание 1

    cout << "------- Задание 1 -------" << endl << endl;

    char c1[20] = "Hello world!";

    cout << "Изначальная C-строка: " << c1 << endl;

    cout << "Функция вывода длины строки: " << strlen(c1) << endl;

    char cCopy[20];
    strcpy(cCopy, c1);
    cout << "Функция копирования строки (Изначальная равна скопированной): " << c1 << " = " << cCopy << endl;

    cout << "Введите слово (до 7 символов): ";
    char dop[8];
    cin >> dop;
    cout << "Функция, дописывающая символы в конец:" << strcat(c1, dop) << endl << endl;

    string s1 = "Goodbye World!";

    cout << "Метод вывода длины строки: " << s1.length() << endl;

    string sDop;
    cout << "Введите слово: ";
    cin >> sDop;

    string sTemp = s1;
    sTemp.append(sDop);
    cout << "Метод вставки текста в строку: " << sTemp << endl;

    cout << "Метод лексиграфического сравнения: ";
    int res = s1.compare(sTemp);
    if (res < 0)
    {
        cout << s1 << " < " << sTemp;
    }
    else if (res > 0)
    {
        cout << s1 << " > " << sTemp;
    }
    else
    {
        cout << s1 << " = " << sTemp;
    }

    //Задание 4

    cout << endl << endl << "------- Задание 4 -------" << endl << endl;

    int co;
    cout << "Введите кол-во слов (не более 20): ";
    cin >> co;
    cin.ignore();
    char** c4;
    c4 = new char*[co];
    for (int i = 0; i < co; i++)
    {
        c4[i] = new char[11];
    }

    cout << "Введите слова для C-строки (макс. 10 символов): ";

    for (int i = 0; i < co; i++)
    {
        cin.getline(c4[i], 11);
    }

    cout << "Чётные слова: " << endl;
    for (int i = 1; i < co; i += 2)
    {
        cout << i + 1 << ": " << c4[i] << endl;
    }

    for (int i = 0; i < co; i++)
    {
        delete[] c4[i];
    }
    delete[] c4;

    cout << "Введите слова для строк C++: ";

    string s4[20];

    for (int i = 0; i < co; i++)
    {
        getline(cin, s4[i]);
    }

    cout << "Чётные слова: " << endl;
    for (int i = 1; i < co; i += 2)
    {
        cout << i + 1 << ": " << s4[i] << endl;
    }
}