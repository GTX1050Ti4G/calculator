
#include <iostream>
using namespace std;

int main()
{
    float a, b, res;
    char ch;
    setlocale(LC_ALL, "ru");
    do {
        cout << "Введите 1 число:\n";
        cin >> a;
        if (cin.fail()) {
            cout << "Ошибка ввода!";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }
        cout << "Введите операцию:\n";
        cin >> ch;
        if (ch != '/' && ch != '*' && ch != '-' && ch != '+') {
            cout << "Нет такой операции!";
            break;
        }
        cout << "Введите 2 число:\n";
        cin >> b;
        if (cin.fail()) {
            cout << "Ошибка ввода!";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }
        switch (ch) {
        case '/':
            if (b == 0) {
                cout << "На ноль делить нельзя";
                continue;
            }
            res = a / b;
            break;
        case '*':
            res = a * b;
            break;
        case '+':
            res = a + b;
            break;
        case '-':
            res = a - b;
            break;
        }
        cout << a << ' ' << ch << ' ' << b << ' ' << '=' << ' ' << res << "\nПовторим ?(y)";
        cin >> ch;
    } while (ch == 'y');
    return 0;
}