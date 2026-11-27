
#include <iostream>  // Для ввода и вывода
#include <vector>    // Для работы с векторами
#include <string>    // Для работы со строками
#include <algorithm> // Для сортировки

using namespace std;


// Создаем структуру студента
struct Student
{
    string surname; 
    string name;    
    int age;        
    double avg;    
};


int main()
{
    int n; // Количество студентов

    cout << "Enter number of students: ";
    cin >> n;

    // Создаем вектор студентов
    vector<Student> students(n);

    for (int i = 0; i < n; i++)
    {
        cout << "Enter surname, name, age and average grade: ";

        cin >> students[i].surname;
        cin >> students[i].name;
        cin >> students[i].age;
        cin >> students[i].avg;
    }


    // ПЕРВАЯ СОРТИРОВКА: ПО СРЕДНЕМУ БАЛЛУ

    vector<Student> sortAvg = students; // Создаем копию

    sort(sortAvg.begin(), sortAvg.end(),
        [](Student a, Student b)
        {
            return a.avg > b.avg; // По убыванию
        });

    cout << endl;
    cout << "Sort by average grade:" << endl;

    // Выводим отсортированных студентов
    for (int i = 0; i < sortAvg.size(); i++)
    {
        cout << sortAvg[i].surname << " ";
        cout << sortAvg[i].name << " ";
        cout << sortAvg[i].age << " ";
        cout << sortAvg[i].avg << endl;
    }


    // ВТОРАЯ СОРТИРОВКА: ПО ФАМИЛИИ И ИМЕНИ

    vector<Student> sortName = students; // Создаем копию

    sort(sortName.begin(), sortName.end(),
        [](Student a, Student b)
        {
            // Сначала сравниваем фамилии
            if (a.surname != b.surname)
            {
                return a.surname < b.surname;
            }

            // Если фамилии одинаковые, сравниваем имена
            return a.name < b.name;
        });

    cout << endl;
    cout << "Sort by surname and name:" << endl;

    // Выводим отсортированных студентов
    for (int i = 0; i < sortName.size(); i++)
    {
        cout << sortName[i].surname << " ";
        cout << sortName[i].name << " ";
        cout << sortName[i].age << " ";
        cout << sortName[i].avg << endl;
    }


    // ТРЕТЬЯ СОРТИРОВКА: ПО ВОЗРАСТУ И СРЕДНЕМУ БАЛЛУ

    vector<Student> sortAge = students; // Создаем копию

    sort(sortAge.begin(), sortAge.end(),
        [](Student a, Student b)
        {
            // Сначала сравниваем возраст
            if (a.age != b.age)
            {
                return a.age < b.age;
            }

            // Если возраст одинаковый, сравниваем средний балл
            return a.avg > b.avg;
        });

    cout << endl;
    cout << "Sort by age and average grade:" << endl;

    // Выводим отсортированных студентов
    for (int i = 0; i < sortAge.size(); i++)
    {
        cout << sortAge[i].surname << " ";
        cout << sortAge[i].name << " ";
        cout << sortAge[i].age << " ";
        cout << sortAge[i].avg << endl;
    }

    return 0; // Завершаем программу
}
