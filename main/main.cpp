#include <iostream>
#include <fstream>

using namespace std;

void checkValidParams(double start, double end, double step, int n) //До функції були додані підказки для користувача, щоб було більш зрозуміліше в чому причина помилки.
{
    if (start > end)
    {
        throw "Помилка: значення start повинне бути меншим або рівним end!";
    }
    if (step <= 0)
    {
        throw "Помилка: step повинне бути > 0!";
    }
    if (n < 4)
    {
        throw "Помилка: n повинне бути не меншим за 4!";
    }
}

void checkValidInput()
{
    if (cin.fail())
    {
        throw "Введенi не тi данi!";
    }
}

double calculate(double x, int n)
{
    double result, sum; //Були перероблені назви змінних, щоб звичайному користувачеві було зрозуміліше, що саме він вводить.
    if (x <= 0)
    {
        result = 0;
        for (int i = 2; i <= n - 1; i++)
        {
            result += (x - 1) / i;
        }
    }
    else
    {
        result = 1;
        for (int i = 0; i <= n - 1; i++)
        {
            sum = 0;
            for (int j = 0; j <= i; j++)
            {
                sum += (i + 1) / (j + x);
            }
            result *= sum;
        }
    }
    return result;
}

void saveResult(double x, double y) //Було додано зберігання результатів у окремий файл.
{
    static bool headerWritten = false;
    ofstream out("results.txt", ios::app);

    if (!headerWritten) {
        out << "X-value | Y-value\n";
        headerWritten = true;
    }

    out << x << " | " << y << "\n";
    out.close();
}

int main()
{
    setlocale(LC_ALL, "UKRAINIAN");
    double x, start, end, step; //Ці змінні також були змінені для більшого розуміння.
    int n;
    try
    {
        cout << "Введiть значення start, end, step, n: " << endl;
        cin >> start >> end >> step >> n;
        checkValidInput();
        checkValidParams(start, end, step, n);
        cout << "X-value | Y-value" << endl; //Додан заголовок для даних, щоб користувачу було більш приємніше дивитися на виведені дані у вигляді невеликої таблички.
        for (x = start; x <= end; x = x + step)
        {
            saveResult(x, calculate(x, n)); //Виклик функції для зберігання результатів у окремий файл.
            cout << x << " | " << calculate(x, n) << endl;
        }
        cout << "Розрахунки закiнчено." << endl;
    }
    catch (const char* ex)
    {
        cout << ex << endl;
        return -1;
    }
    catch (...)
    {
        cout << "Невiдома помилка!" << endl;
        return -2;
    }
}
