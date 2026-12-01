
#include <iostream>  // Ввод и вывод данных
#include <string>    // Работа со строками
#include <vector>    // Работа с векторами
#include <sstream>   // Разбиение строки на слова
#include <algorithm> // Сортировка и обмен элементов

using namespace std;

// Функция разбиения строки на слова
vector<string> splitWords(const string& s)
{
    vector<string> words;
    istringstream iss(s);
    string word;

    while (iss >> word)
    {
        words.push_back(word);
    }

    return words;
}

// Функция поиска самого длинного слова
string findLongest(const vector<string>& words)
{
    string longest = "";

    for (int i = 0; i < words.size(); i++)
    {
        if (words[i].length() > longest.length())
        {
            longest = words[i];
        }
    }

    return longest;
}

// Функция сортировки по алфавиту
void sortAlphabetical(vector<string>& words)
{
    sort(words.begin(), words.end());
}

// Функция вывода слов в обратном порядке
void printReverse(const vector<string>& words)
{
    int n = words.size();

    for (int i = n - 1; i >= 0; i--)
    {
        cout << words[i] << " ";
    }

    cout << endl;
}

// Функция вывода трех самых частых слов
void printTopFrequent(const vector<string>& words)
{
    vector<string> uniqueWords;
    vector<int> counts;

    // Подсчитываем частоту каждого слова
    for (int i = 0; i < words.size(); i++)
    {
        bool found = false;

        for (int j = 0; j < uniqueWords.size(); j++)
        {
            if (words[i] == uniqueWords[j])
            {
                counts[j]++;
                found = true;
                break;
            }
        }

        // Если слово встретилось впервые
        if (found == false)
        {
            uniqueWords.push_back(words[i]);
            counts.push_back(1);
        }
    }

    // Сортируем слова по убыванию частоты
    for (int i = 0; i < counts.size(); i++)
    {
        for (int j = i + 1; j < counts.size(); j++)
        {
            if (counts[i] < counts[j])
            {
                swap(counts[i], counts[j]);
                swap(uniqueWords[i], uniqueWords[j]);
            }
        }
    }

    // Выводим не более трех слов
    cout << "Top-3 frequent:" << endl;

    for (int i = 0; i < counts.size() && i < 3; i++)
    {
        cout << uniqueWords[i] << ": ";
        cout << counts[i] << endl;
    }
}

int main()
{
    string text;

    // Вводим строку целиком
    cout << "Enter text: ";
    getline(cin, text);

    // Разбиваем строку на слова
    vector<string> words = splitWords(text);

    // Проверяем, есть ли слова
    if (words.empty())
    {
        cout << "Words count: 0" << endl;
        cout << "No words found." << endl;
        return 0;
    }

    // Выводим количество слов
    cout << "Words count: " << words.size() << endl;

    // Выводим самое длинное слово
    cout << "Longest word: " << findLongest(words) << endl;

    // Сортируем слова
    sortAlphabetical(words);

    // Выводим отсортированные слова
    cout << "Sorted: ";

    for (int i = 0; i < words.size(); i++)
    {
        cout << words[i] << " ";
    }

    cout << endl;

    // Выводим слова в обратном порядке
    cout << "Reverse: ";
    printReverse(words);

    // Выводим три самых частых слова
    printTopFrequent(words);

    return 0;
}
