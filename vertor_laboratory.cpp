#include <iostream>
#include <vector>
#include <cstdlib>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    int N, T;
    cout << "Введите количество элементов N: ";
    cin >> N;

    // 1. Заполнение вектора числами, которые вводит пользователь
    vector<int> v(N);
    cout << "Введите " << N << " целых чисел через пробел (от -50 до 50): ";

    // Проверка: каждое число должно попадать в [-50; 50]
    for (int &x : v)
    {
        cin >> x;
        while (x < -50 || x > 50)   // пока число вне диапазона — просим ввести заново
        {
            cout << "Число " << x << " вне диапазона [-50; 50]. Введите заново: ";
            cin >> x;
        }
    }

    cout << "Введите число T: ";
    cin >> T;

    cout << "Исходный вектор: ";
    for (int x : v) cout << x << ' ';
    cout << endl;

    // 2. Удаление элементов, модуль которых меньше T
    vector <int> tempv;
    for (int x : v)
    {
        if (std::abs(x) >= T)
            tempv.push_back(x);
    }
    v=tempv;
    cout << "После удаления элементов с |x| < " << T << ": ";
    for (int x : v) cout << x << ' ';
    cout << endl;

    // 3. Подсчёт чётных и нечётных элементов
    int evenCount = 0, oddCount = 0;
    for (int x : v)
    {
        if (x % 2 == 0)
            ++evenCount;
        else
            ++oddCount;
    }
    cout << "Чётных элементов: " << evenCount << endl;
    cout << "Нечётных элементов: " << oddCount << endl;

    // 4. Реверс вектора без std::reverse
    for (int i = 0; i < v.size() / 2; ++i)
    {
        int tmp = v[i];
        v[i] = v[v.size() - 1 - i];
        v[v.size() - 1 - i] = tmp;
    }

    cout << "Перевёрнутый вектор: ";
    for (int x : v) cout << x << ' ';
    cout << endl;

    return 0;
}