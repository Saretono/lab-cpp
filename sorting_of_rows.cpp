
#include <iostream>  // Для ввода и вывода
#include <vector>    // Для работы с векторами
#include <string>    // Для работы со строками
#include <algorithm> // Для сортировки

using namespace std;

int main()
{
    int n;

    cout << "Enter number of strings: ";
    cin >> n;

    vector<string> words(n);

    for (int i = 0; i < n; i++)
    {
        cin >> words[i];
    }

    string longest = words[0];

    for (int i = 0; i < n; i++)
    {
        if (words[i].length() > longest.length())
        {
            longest = words[i];
        }
    }

    cout << "Longest string: " << longest << endl;

    vector<string> alphabet = words;

    sort(alphabet.begin(), alphabet.end());

    cout << "Alphabetical order: ";

    for (int i = 0; i < alphabet.size(); i++)
    {
        cout << alphabet[i] << " ";
    }

    cout << endl;

    vector<string> lengthSort = words;

    sort(lengthSort.begin(), lengthSort.end(),
        [](string a, string b)
        {
            if (a.length() != b.length())
            {
                return a.length() < b.length();
            }

            // Если длины одинаковые, сортируем по алфавиту
            return a < b;
        });

    cout << "Length order: ";

    for (int i = 0; i < lengthSort.size(); i++)
    {
        cout << lengthSort[i] << " ";
    }

    cout << endl;

    // Создаем вектор для строк без повторений
    vector<string> uniqueWords;

    for (int i = 0; i < words.size(); i++)
    {
        bool found = false;

        for (int j = 0; j < uniqueWords.size(); j++)
        {
            if (words[i] == uniqueWords[j])
            {
                found = true;
                break;
            }
        }

        // Если строка новая, добавляем ее
        if (found == false)
        {
            uniqueWords.push_back(words[i]);
        }
    }

    cout << "Without duplicates: ";

    for (int i = 0; i < uniqueWords.size(); i++)
    {
        cout << uniqueWords[i] << " ";
    }

    cout << endl;

    return 0;
}
