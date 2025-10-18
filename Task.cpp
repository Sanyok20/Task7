#include <iostream>
#include <windows.h>
#include <iomanip>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    const int rows = 3, cols = 3;
    int arr[rows][cols];
    int num;
    cout << "Введіть число : ";
    cin >> num;
    int current = num;
    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            arr[i][j] = current;
            current *= 2;
        }
    }
    cout << "Створений масив : \n";
    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "-------------\n";
    const int ROWS = 5, COLS = 5;
    int array[ROWS][COLS];
    int number;
    cout << "Введіть число : ";
    cin >> number;
    int currentNum = number;
    for (size_t i = 0; i < ROWS; i++)
    {
        for (size_t j = 0; j < COLS; j++)
        {
            array[i][j] = currentNum;
            currentNum += 1;
        }
    }
    cout << "Створений масив : \n";
    for (size_t i = 0; i < ROWS; i++)
    {
        for (size_t j = 0; j < COLS; j++)
        {
            cout << array[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "---------------\n";
    srand(time(0));
    const int array_rows = 3, array_cols = 6;
    int rand_array[array_rows][array_cols];
    int changed_array[array_rows][array_cols];
    int shiftCount;
    char direction;
    cout << "Виберіть к-сть зрушень : ";
    cin >> shiftCount;
    cout << "Виберіть напрямок зсуву(l, r, u, d) : ";
    cin >> direction;
    for (size_t i = 0; i < array_rows; i++)
    {
        for (size_t j = 0; j < array_cols; j++)
        {
            rand_array[i][j] = rand() % 10;

        }
    }
    cout << "Початковий масив : \n";
    for (size_t i = 0; i < array_rows; i++)
    {
        for (size_t j = 0; j < array_cols; j++)
        {
            cout << rand_array[i][j] << " ";
        }
        cout << "\n";
    }
    for (size_t i = 0; i < array_rows; i++)
    {
        for (size_t j = 0; j < array_cols; j++)
        {
            changed_array[i][j] = rand_array[i][j];
        }
    }
    for (size_t i = 0; i < array_rows; i++)
    {
        for (size_t j = 0; j < array_cols; j++)
        {
            switch (direction)
            {
            case 'l':
                rand_array[i][(j - shiftCount + array_cols) % array_cols] = changed_array[i][j];
                break;
            case 'r':
                rand_array[i][(j + shiftCount) % array_cols] = changed_array[i][j];
                break;
            case 'u':
                rand_array[(i - shiftCount + array_rows) % array_rows][j] = changed_array[i][j];
                break;
            case 'd':
                rand_array[(i + shiftCount) % array_rows][j] = changed_array[i][j];
                break;
            default:
                break;
            }
        }
    }
    cout << "Змінений масив : \n";
    for (size_t i = 0; i < array_rows; i++)
    {
        for (size_t j = 0; j < array_cols; j++)
        {
            cout << rand_array[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "--------------\n";
}

