#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    int a[100];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long sumPos = 0;
    int cntNeg = 0;
    int minIdx = 0, maxIdx = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] > 0) sumPos += a[i]; //Заводим «копилку» sumPos, в начале в ней 0. Идём по коробкам: если число больше нуля, кладём его в копилку. Отрицательные пропускаем. В примере: 3 + 9 + 12 = 24.
        if (a[i] < 0) cntNeg++; //Заводим счётчик cntNeg. Каждый раз, когда видим число меньше нуля, прибавляем 1. В примере это -7, -4, -2, значит 3.
        if (a[i] < a[minIdx]) minIdx = i; //Это как соревнование. Сначала «чемпионом» (и по малости, и по величине) объявляем коробку номер 0. Потом идём дальше: если нашли число меньше, чем у чемпиона по малости, он меняется
        if (a[i] > a[maxIdx]) maxIdx = i; //Если нашли число больше, чем у чемпиона по величине, меняется второй чемпион. Запоминаем не само число, а номер коробки (minIdx и maxIdx), потому что по номеру можно достать и число, и сказать, где оно лежало.
    }

    cout << "Sum of positives: " << sumPos << endl;
    cout << "Count of negatives: " << cntNeg << endl;
    cout << "Min: " << a[minIdx] << " (index " << minIdx << ")" << endl;
    cout << "Max: " << a[maxIdx] << " (index " << maxIdx << ")" << endl;

    cout << "Multiples of 3 (reverse): ";
    for (int i = n - 1; i >= 0; i--) {
        if (a[i] % 3 == 0) cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}