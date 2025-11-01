// home13.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <Windows.h>

using namespace std;

void printMatrix(int** matrix, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
}

void addColumn() {
    int rows, cols;
    cout << "Кількість рядків: ";
    cin >> rows;
    cout << "Кількість стовпчиків: ";
    cin >> cols;

    int** matrix = new int* [rows];
    cout << "Введіть елементи матриці:\n";
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
        for (int j = 0; j < cols; j++) {
            cout << "Елемент [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    cout << "Початкова матриця:\n";
    printMatrix(matrix, rows, cols);

    int position;
    cout << "Позиція для додавання стовпчика (0-" << cols << "): ";
    cin >> position;

    int* newColumn = new int[rows];
    cout << "Введіть значення нового стовпчика:\n";
    for (int i = 0; i < rows; i++) {
        cout << "Рядок " << i << ": ";
        cin >> newColumn[i];
    }

    int newCols = cols + 1;
    int** newMatrix = new int* [rows];

    for (int i = 0; i < rows; i++) {
        newMatrix[i] = new int[newCols];
        for (int j = 0, k = 0; j < newCols; j++) {
            if (j == position) {
                newMatrix[i][j] = newColumn[i];
            }
            else {
                newMatrix[i][j] = matrix[i][k++];
            }
        }
    }

    cout << "Після додавання стовпчика:\n";
    printMatrix(newMatrix, rows, newCols);

    for (int i = 0; i < rows; i++) {
        delete[] matrix[i];
        delete[] newMatrix[i];
    }
    delete[] matrix;
    delete[] newMatrix;
    delete[] newColumn;
}

void removeColumn() {
    int rows, cols;
    cout << "Кількість рядків: ";
    cin >> rows;
    cout << "Кількість стовпчиків: ";
    cin >> cols;

    int** matrix = new int* [rows];
    cout << "Введіть елементи матриці:\n";
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
        for (int j = 0; j < cols; j++) {
            cout << "Елемент [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    cout << "Початкова матриця:\n";
    printMatrix(matrix, rows, cols);

    int position;
    cout << "Номер стовпчика для видалення (0-" << cols - 1 << "): ";
    cin >> position;

    int newCols = cols - 1;
    int** newMatrix = new int* [rows];

    for (int i = 0; i < rows; i++) {
        newMatrix[i] = new int[newCols];
        for (int j = 0, k = 0; j < cols; j++) {
            if (j != position) {
                newMatrix[i][k++] = matrix[i][j];
            }
        }
    }

    cout << "Після видалення стовпчика:\n";
    printMatrix(newMatrix, rows, newCols);

    for (int i = 0; i < rows; i++) {
        delete[] matrix[i];
        delete[] newMatrix[i];
    }
    delete[] matrix;
    delete[] newMatrix;
}

void shiftMatrix() {
    int rows, cols;
    cout << "Кількість рядків: ";
    cin >> rows;
    cout << "Кількість стовпчиків: ";
    cin >> cols;

    int** matrix = new int* [rows];
    cout << "Введіть елементи матриці:\n";
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
        for (int j = 0; j < cols; j++) {
            cout << "Елемент [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    cout << "Початкова матриця:\n";
    printMatrix(matrix, rows, cols);

    int direction, count;
    cout << "Напрямок зсуву (1 - вверх, 2 - вниз, 3 - вліво, 4 - вправо): ";
    cin >> direction;
    cout << "Кількість позицій для зсуву: ";
    cin >> count;

    if (direction == 1) {
        for (int k = 0; k < count; k++) {
            int* temp = matrix[0];
            for (int i = 0; i < rows - 1; i++) {
                matrix[i] = matrix[i + 1];
            }
            matrix[rows - 1] = temp;
        }
    }
    else if (direction == 2) {
        for (int k = 0; k < count; k++) {
            int* temp = matrix[rows - 1];
            for (int i = rows - 1; i > 0; i--) {
                matrix[i] = matrix[i - 1];
            }
            matrix[0] = temp;
        }
    }
    else if (direction == 3) {
        for (int k = 0; k < count; k++) {
            for (int i = 0; i < rows; i++) {
                int first = matrix[i][0];
                for (int j = 0; j < cols - 1; j++) {
                    matrix[i][j] = matrix[i][j + 1];
                }
                matrix[i][cols - 1] = first;
            }
        }
    }
    else if (direction == 4) {
        for (int k = 0; k < count; k++) {
            for (int i = 0; i < rows; i++) {
                int last = matrix[i][cols - 1];
                for (int j = cols - 1; j > 0; j--) {
                    matrix[i][j] = matrix[i][j - 1];
                }
                matrix[i][0] = last;
            }
        }
    }

    cout << "Після зсуву:\n";
    printMatrix(matrix, rows, cols);

    for (int i = 0; i < rows; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

void transpose() {
    int rows, cols;
    cout << "Кількість рядків: ";
    cin >> rows;
    cout << "Кількість стовпчиків: ";
    cin >> cols;

    int** matrix = new int* [rows];
    cout << "Введіть елементи матриці:\n";
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
        for (int j = 0; j < cols; j++) {
            cout << "Елемент [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    cout << "Оригінальна матриця:\n";
    printMatrix(matrix, rows, cols);

    int** transposed = new int* [cols];
    for (int i = 0; i < cols; i++) {
        transposed[i] = new int[rows];
        for (int j = 0; j < rows; j++) {
            transposed[i][j] = matrix[j][i];
        }
    }

    cout << "Транспонована матриця:\n";
    printMatrix(transposed, cols, rows);

    for (int i = 0; i < rows; i++) delete[] matrix[i];
    for (int i = 0; i < cols; i++) delete[] transposed[i];
    delete[] matrix;
    delete[] transposed;
}

string names[10];
string phones[10];
int bookSize = 0;

void addPhoneEntry() {
    if (bookSize >= 10) {
        cout << "Книга заповнена!\n";
        return;
    }
    cout << "Ім'я: ";
    getline(cin, names[bookSize]);
    cout << "Телефон: ";
    getline(cin, phones[bookSize]);
    bookSize++;
    cout << "Додано!\n";
}

void searchByName() {
    string name;
    cout << "Ім'я для пошуку: ";
    getline(cin, name);

    bool found = false;
    for (int i = 0; i < bookSize; i++) {
        if (names[i] == name) {
            cout << "Знайдено: " << names[i] << " - " << phones[i] << endl;
            found = true;
        }
    }
    if (!found) cout << "Не знайдено!\n";
}

void searchByPhone() {
    string phone;
    cout << "Телефон для пошуку: ";
    getline(cin, phone);

    bool found = false;
    for (int i = 0; i < bookSize; i++) {
        if (phones[i] == phone) {
            cout << "Знайдено: " << names[i] << " - " << phones[i] << endl;
            found = true;
        }
    }
    if (!found) cout << "Не знайдено!\n";
}

void editEntry() {
    if (bookSize == 0) {
        cout << "Книга порожня!\n";
        return;
    }

    int index;
    cout << "Номер запису для редагування (0-" << bookSize - 1 << "): ";
    cin >> index;
    cin.ignore();

    if (index >= 0 && index < bookSize) {
        cout << "Нове ім'я: ";
        getline(cin, names[index]);
        cout << "Новий телефон: ";
        getline(cin, phones[index]);
        cout << "Запис оновлено!\n";
    }
    else {
        cout << "Невірний номер!\n";
    }
}

void showPhoneBook() {
    if (bookSize == 0) {
        cout << "Книга порожня!\n";
        return;
    }
    for (int i = 0; i < bookSize; i++) {
        cout << i << ". " << names[i] << " - " << phones[i] << endl;
    }
}

void phoneBook() {
    int choice;
    do {
        cout << "\n1. Додати запис\n2. Пошук за іменем\n3. Пошук за телефоном\n4. Редагувати запис\n5. Показати всі\n0. Назад\nВибір: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1: addPhoneEntry(); break;
        case 2: searchByName(); break;
        case 3: searchByPhone(); break;
        case 4: editEntry(); break;
        case 5: showPhoneBook(); break;
        }
    } while (choice != 0);
}

void sortSurnames() {
    string surnames[5];
    cout << "Введіть 5 прізвищ:\n";
    for (int i = 0; i < 5; i++) {
        cout << i + 1 << ": ";
        getline(cin, surnames[i]);
    }

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4 - i; j++) {
            if (surnames[j] > surnames[j + 1]) {
                string temp = surnames[j];
                surnames[j] = surnames[j + 1];
                surnames[j + 1] = temp;
            }
        }
    }

    cout << "Відсортовані прізвища:\n";
    for (int i = 0; i < 5; i++) {
        cout << surnames[i] << endl;
    }
}

void arrayOperations() {
    int rowsA, colsA, rowsB, colsB, rowsC, colsC;

    cout << "Масив A:\n";
    cout << "Рядків: "; cin >> rowsA;
    cout << "Стовпчиків: "; cin >> colsA;
    int** A = new int* [rowsA];
    cout << "Елементи масиву A:\n";
    for (int i = 0; i < rowsA; i++) {
        A[i] = new int[colsA];
        for (int j = 0; j < colsA; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            cin >> A[i][j];
        }
    }

    cout << "Масив B:\n";
    cout << "Рядків: "; cin >> rowsB;
    cout << "Стовпчиків: "; cin >> colsB;
    int** B = new int* [rowsB];
    cout << "Елементи масиву B:\n";
    for (int i = 0; i < rowsB; i++) {
        B[i] = new int[colsB];
        for (int j = 0; j < colsB; j++) {
            cout << "B[" << i << "][" << j << "]: ";
            cin >> B[i][j];
        }
    }

    cout << "Масив C:\n";
    cout << "Рядків: "; cin >> rowsC;
    cout << "Стовпчиків: "; cin >> colsC;
    int** C = new int* [rowsC];
    cout << "Елементи масиву C:\n";
    for (int i = 0; i < rowsC; i++) {
        C[i] = new int[colsC];
        for (int j = 0; j < colsC; j++) {
            cout << "C[" << i << "][" << j << "]: ";
            cin >> C[i][j];
        }
    }

    cout << "\nМасив A:\n";
    printMatrix(A, rowsA, colsA);
    cout << "\nМасив B:\n";
    printMatrix(B, rowsB, colsB);
    cout << "\nМасив C:\n";
    printMatrix(C, rowsC, colsC);

    cout << "\nУнікальні від'ємні числа з всіх масивів: ";
    bool found = false;

    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsA; j++) {
            if (A[i][j] < 0) {
                bool unique = true;
                for (int x = 0; x < i && unique; x++) {
                    for (int y = 0; y < colsA; y++) {
                        if (A[x][y] == A[i][j]) unique = false;
                    }
                }
                if (unique) {
                    cout << A[i][j] << " ";
                    found = true;
                }
            }
        }
    }

    for (int i = 0; i < rowsB; i++) {
        for (int j = 0; j < colsB; j++) {
            if (B[i][j] < 0) {
                bool unique = true;
                for (int x = 0; x < rowsA && unique; x++) {
                    for (int y = 0; y < colsA; y++) {
                        if (A[x][y] == B[i][j]) unique = false;
                    }
                }
                for (int x = 0; x < i && unique; x++) {
                    for (int y = 0; y < colsB; y++) {
                        if (B[x][y] == B[i][j]) unique = false;
                    }
                }
                if (unique) {
                    cout << B[i][j] << " ";
                    found = true;
                }
            }
        }
    }

    for (int i = 0; i < rowsC; i++) {
        for (int j = 0; j < colsC; j++) {
            if (C[i][j] < 0) {
                bool unique = true;
                for (int x = 0; x < rowsA && unique; x++) {
                    for (int y = 0; y < colsA; y++) {
                        if (A[x][y] == C[i][j]) unique = false;
                    }
                }
                for (int x = 0; x < rowsB && unique; x++) {
                    for (int y = 0; y < colsB; y++) {
                        if (B[x][y] == C[i][j]) unique = false;
                    }
                }
                for (int x = 0; x < i && unique; x++) {
                    for (int y = 0; y < colsC; y++) {
                        if (C[x][y] == C[i][j]) unique = false;
                    }
                }
                if (unique) {
                    cout << C[i][j] << " ";
                    found = true;
                }
            }
        }
    }

    if (!found) cout << "немає";
    cout << endl;

    for (int i = 0; i < rowsA; i++) delete[] A[i];
    for (int i = 0; i < rowsB; i++) delete[] B[i];
    for (int i = 0; i < rowsC; i++) delete[] C[i];
    delete[] A;
    delete[] B;
    delete[] C;
}

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int choice;
    do {
        cout << "\n1. Додати стовпчик\n2. Видалити стовпчик\n3. Зсув матриці\n4. Транспонування\n5. Телефонна книга\n6. Сортування прізвищ\n7. Операції з масивами\n0. Вихід\nВибір: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1: addColumn(); break;
        case 2: removeColumn(); break;
        case 3: shiftMatrix(); break;
        case 4: transpose(); break;
        case 5: phoneBook(); break;
        case 6: sortSurnames(); break;
        case 7: arrayOperations(); break;
        }
    } while (choice != 0);

    cout << "До побачення!\n";
    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
