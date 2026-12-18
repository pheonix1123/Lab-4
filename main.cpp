#include <iostream>
#include <cmath>

using namespace std;

//Периметри трьох прямокутників
void RunProc37();
//Обчислення периметра
double RectP(double x1, double y1, double x2, double y2);

//Пошук найменшого та найбільшого чисел
void RunProc11();
//Менше число записуємо в X, більше в Y
void Minmax(double &X, double &Y);

//Дата за номером дня року
void RunInt34();
//Введення та перевірка номера дня
bool InputNum(int &n);
//Обчислення місяця та дня
void FindDate(int n, int &month, int &day);
//Виведення дати
void PrintResult(int month, int day);

/* Завдання 3
За допомогою switch створити меню
для вибору однієї з трьох задач.
*/
int main()
{
    int menu;

    cout << "Choose task:" << endl;
    cout << "1 - Proc37" << endl;
    cout << "2 - Proc11" << endl;
    cout << "3 - Integer34" << endl;
    cout << "Your choice: ";
    cin >> menu;

    if (cin.fail())
    {
        cout << "Wrong input!" << endl;
        return 0;
    }

    switch (menu)
    {
        case 1: RunProc37(); break;
        case 2: RunProc11(); break;
        case 3: RunInt34(); break;
        default: cout << "Wrong choice!" << endl;
    }

    return 0;
}

/* Завдання 1.1. Proc37
Дано координати протилежних вершин трьох прямокутників.
Їхні сторони паралельні осям координат.
За допомогою функції RectP знайти периметр кожного прямокутника.
*/
void RunProc37()
{
    double x1, y1, x2, y2;

    cout << "Proc37" << endl;

    cout << "Rectangle 1 (x1 y1 x2 y2): ";
    cin >> x1 >> y1 >> x2 >> y2;

    //Перевіряємо координати та довжини сторін
