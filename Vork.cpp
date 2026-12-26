#include <iostream>
#include <string>
#include "Vector.h"

using namespace std;

int main() {

    int n;
    cout << "Введите размерность векторов: ";
    cin >> n;

    cout << "\n=== 1. ТИП INT ===" << endl;
    Vector<int> vInt1(n), vInt2(n);
    cout << "Введите " << n << " целых чисел для 1-го вектора: ";
    cin >> vInt1;
    cout << "Введите " << n << " целых чисел для 2-го вектора: ";
    cin >> vInt2;

    cout << "vInt1: " << vInt1 << endl;
    cout << "vInt2: " << vInt2 << endl;
    cout << "vInt1 + vInt2 = " << (vInt1 + vInt2) << endl;
    cout << "vInt1 - vInt2 = " << (vInt1 - vInt2) << endl;
    cout << "vInt1 * vInt2 = " << (vInt1 * vInt2) << endl;

    cout << "\n=== 2. ТИП DOUBLE ===" << endl;
    Vector<double> vDouble1(n), vDouble2(n);
    cout << "Введите " << n << " вещественных чисел для 1-го вектора: ";
    cin >> vDouble1;
    cout << "Введите " << n << " вещественных чисел для 2-го вектора: ";
    cin >> vDouble2;

    cout << "vDouble1: " << vDouble1 << endl;
    cout << "vDouble2: " << vDouble2 << endl;
    cout << "vDouble1 + vDouble2 = " << (vDouble1 + vDouble2) << endl;
    cout << "vDouble1 - vDouble2 = " << (vDouble1 - vDouble2) << endl;
    cout << "vDouble1 * vDouble2 = " << (vDouble1 * vDouble2) << endl;

    cout << "\n=== 3. ТИП CHAR ===" << endl;
    Vector<char> vChar1(n), vChar2(n);
    cout << "Введите " << n << " символов для 1-го вектора: ";
    cin >> vChar1;
    cout << "Введите " << n << " символов для 2-го вектора: ";
    cin >> vChar2;

    cout << "vChar1: " << vChar1 << endl;
    cout << "vChar2: " << vChar2 << endl;
    cout << "vChar1 + vChar2 = " << (vChar1 + vChar2) << endl;
    cout << "vChar1 - vChar2 = " << (vChar1 - vChar2) << endl;
    cout << "vChar1 * vChar2 = " << (int)(vChar1 * vChar2) << endl;

    cout << "\n=== 4. ТИП STRING (СПЕЦИАЛИЗАЦИЯ) ===" << endl;
    Vector<string> vStr1(n), vStr2(n);
    cout << "Введите " << n << " слов для 1-го вектора: ";
    cin >> vStr1;
    cout << "Введите " << n << " слов для 2-го вектора: ";
    cin >> vStr2;

    cout << "vStr1: " << vStr1 << endl;
    cout << "vStr2: " << vStr2 << endl;
    cout << "vStr1 + vStr2 = " << (vStr1 + vStr2) << endl;
    cout << "vStr1 - vStr2 = " << (vStr1 - vStr2) << endl;
    cout << "vStr1 * vStr2 = " << (vStr1 * vStr2) << endl;

    return 0;
}