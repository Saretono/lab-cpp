
#include <iostream>  // Для ввода и вывода
#include <vector>    // Для работы с векторами
#include <cstdlib>   // Для случайных чисел (нужно для rand())
#include <ctime>     // Для времени (нужно для time())
#include <algorithm> // Для команды swap()

using namespace std;

// Сортировка пузырьком
void bubbleSort(vector<int> a, int &comparisons, int &swaps)
{
    int n = a.size();

    // Проходим по массиву
    for (int i = 0; i < n - 1; i++) //1 3 4 5 8
    {
        bool changed = false;

        for (int j = 0; j < n - 1 - i; j++)
        {
            comparisons++; // Увеличиваем количество сравнений

            if (a[j] > a[j + 1])
            {
                // Меняем элементы местами
                swap(a[j], a[j + 1]);

                swaps++; // Увеличиваем количество обменов
                changed = true;
            }
        }

        // Если обменов не было, массив уже отсортирован
        if (changed == false)
        {
            break;
        }
    }
}

// Сортировка выбором
void selectionSort(vector<int> a, int &comparisons, int &swaps) //1 3 4 5 8
{
    int n = a.size();

    // Перебираем все элементы массива
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i; // Запоминаем индекс минимального элемента

        // Ищем минимальный элемент
        for (int j = i + 1; j < n; j++)
        {
            comparisons++; // Увеличиваем количество сравнений

            if (a[j] < a[minIndex])
            {
                minIndex = j;
            }
        }

        // Меняем элементы местами, если нужно
        if (minIndex != i)
        {
            swap(a[i], a[minIndex]);

            swaps++; // Увеличиваем количество обменов
        }
    }
}

// Сортировка вставками
void insertionSort(vector<int> a, int &comparisons, int &swaps)
{
    int n = a.size();

    // Начинаем со второго элемента
    for (int i = 1; i < n; i++) //1 3 4 5 8
    {
        int j = i;

        // Сравниваем элемент с предыдущими
        while (j > 0)
        {
            comparisons++; // Увеличиваем количество сравнений

            if (a[j - 1] > a[j])
            {
                // Меняем соседние элементы местами
                swap(a[j - 1], a[j]);

                swaps++; // Увеличиваем количество обменов

                j--;
            }
            else
            {
                break; // Если порядок правильный, выходим
            }
        }
    }
}

int main()
{
    srand(time(0)); // Запускаем генератор случайных чисел

    // Размеры массивов
    int sizes[3] = {100, 1000, 5000};

    // Проверяем каждый размер
    for (int k = 0; k < 3; k++)
    {
        int n = sizes[k];

        vector<int> a(n); // Создаем массив

        // Заполняем массив случайными числами
        for (int i = 0; i < n; i++)
        {
            a[i] = rand() % 10000;
        }

        // Переменные для подсчета сравнений и обменов
        int comparisons = 0;
        int swaps = 0;

        cout << endl;
        cout << "Array size: " << n << endl;

        // Сортировка пузырьком
        comparisons = 0;
        swaps = 0;

        bubbleSort(a, comparisons, swaps);

        cout << "Bubble Sort: ";
        cout << "Comparisons = " << comparisons;
        cout << ", Swaps = " << swaps << endl;

        // Сортировка выбором
        comparisons = 0;
        swaps = 0;

        selectionSort(a, comparisons, swaps);

        cout << "Selection Sort: ";
        cout << "Comparisons = " << comparisons;
        cout << ", Swaps = " << swaps << endl;

        // Сортировка вставками
        comparisons = 0;
        swaps = 0;

        insertionSort(a, comparisons, swaps);

        cout << "Insertion Sort: ";
        cout << "Comparisons = " << comparisons;
        cout << ", Swaps = " << swaps << endl;
    }

    return 0;
}
