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
