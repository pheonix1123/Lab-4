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
    if (cin.fail() || x1 < -100 || x1 > 100 ||
        y1 < -100 || y1 > 100 ||
        x2 < -100 || x2 > 100 ||
        y2 < -100 || y2 > 100 ||
        x1 == x2 || y1 == y2)
    {
        cout << "Wrong input!" << endl;
        return;
    }

    cout << "P1 = " << RectP(x1, y1, x2, y2) << endl;

    cout << "Rectangle 2 (x1 y1 x2 y2): ";
    cin >> x1 >> y1 >> x2 >> y2;

    if (cin.fail() || x1 < -100 || x1 > 100 ||
        y1 < -100 || y1 > 100 ||
        x2 < -100 || x2 > 100 ||
        y2 < -100 || y2 > 100 ||
        x1 == x2 || y1 == y2)
    {
        cout << "Wrong input!" << endl;
        return;
    }

    cout << "P2 = " << RectP(x1, y1, x2, y2) << endl;

    cout << "Rectangle 3 (x1 y1 x2 y2): ";
    cin >> x1 >> y1 >> x2 >> y2;

    if (cin.fail() || x1 < -100 || x1 > 100 ||
        y1 < -100 || y1 > 100 ||
        x2 < -100 || x2 > 100 ||
        y2 < -100 || y2 > 100 ||
        x1 == x2 || y1 == y2)
    {
        cout << "Wrong input!" << endl;
        return;
    }

    cout << "P3 = " << RectP(x1, y1, x2, y2) << endl;
}

//Беремо модуль, бо довжина не може бути від’ємною
double RectP(double x1, double y1, double x2, double y2)
{
    double a = abs(x2 - x1);
    double b = abs(y2 - y1);

    return 2 * (a + b);
}

/* Завдання 1.2. Proc11
Дано чотири дійсні числа A, B, C і D.
За чотири виклики процедури Minmax знайти
найменше та найбільше з них.
*/
void RunProc11()
{
    double A, B, C, D;

    cout << "Proc11" << endl;
    cout << "Enter A B C D: ";
    cin >> A >> B >> C >> D;

    //Перевіряємо, чи всі числа в межах від -100 до 100
    if (cin.fail() || A < -100 || A > 100 ||
        B < -100 || B > 100 ||
        C < -100 || C > 100 ||
        D < -100 || D > 100)
    {
        cout << "Wrong input!" << endl;
        return;
    }

    //У кожній парі ставимо менше число першим
    Minmax(A, B);
    Minmax(C, D);

    //У A залишаємо найменше число, у D найбільше
    Minmax(A, C);
    Minmax(B, D);

    cout << "Min = " << A << endl;
    cout << "Max = " << D << endl;
}

//Якщо X > Y, міняємо числа місцями
void Minmax(double &X, double &Y)
{
    if (X > Y)
    {
        double temp = X;
        X = Y;
        Y = temp;
    }
}

/* Завдання 2. Integer34
За номером дня місячного року визначити номер місяця
та день місяця. У кожному місяці 28 днів.
*/
void RunInt34()
{
    int n, month, day;

    cout << "Integer34" << endl;

    if (!InputNum(n))
    {
        return;
    }

    FindDate(n, month, day);
    PrintResult(month, day);
}

bool InputNum(int &n)
{
    cout << "Enter days: ";
    cin >> n;

    if (cin.fail() || n < 1 || n > 100)
    {
        cout << "Wrong input!" << endl;
        return false;
    }

    return true;
}

void FindDate(int n, int &month, int &day)
{
    //До початку цього дня минуло n - 1 днів
    month = (n - 1) / 28 + 1;
    day = (n - 1) % 28 + 1;
}

void PrintResult(int month, int day)
{
    cout << "Month = " << month << endl;
    cout << "Day = " << day << endl;
}
