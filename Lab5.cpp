
#include <iostream>
#include <string>
using namespace std;

struct Student {
    string FIO;
    int Age;
    string Group;
};
void PrintToConsole(int value) {
    cout << "int: " << value << endl;
}
void PrintToConsole(double value) {
    cout << "double: " << value << endl;
}
void PrintToConsole(char value) {
    cout << "char: " << value << endl;
}
void PrintToConsole(string value) {
    cout << "string: " << value << endl;
}
template <size_t N>
void PrintToConsole(int(&arr)[N]) {
    cout << "1D array (" << N << " elements):" << endl;
    for (size_t i = 0; i < N; i++) {
        cout << arr[i] << "\t";
    }
    cout << endl;
}
template <size_t Rows, size_t Cols>
void PrintToConsole(int(&arr)[Rows][Cols]) {
    cout << "2D array (" << Rows << "x" << Cols << "):" << endl;
    for (size_t i = 0; i < Rows; i++) {
        for (size_t j = 0; j < Cols; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }

}
void PrintToConsole(const Student& s) {
    cout << "Student :" << endl;
    cout << "FIO: " << s.FIO << endl;
    cout << "Age: " << s.Age << endl;
    cout << "Group: " << s.Group << endl;
}
template <size_t N>
void PrintToConsole(Student(&arr)[N]) {
    cout << "Array of students (" << N << " student):" << endl;
    for (size_t i = 0; i < N; i++) {
        cout << "Student #" << i + 1 << ":" << endl;
        cout << "FIO: " << arr[i].FIO << endl;
        cout << " Age: " << arr[i].Age << endl;
        cout << " Group: " << arr[i].Group << endl;
    }
}
int main() {
    PrintToConsole(10);
    PrintToConsole(3.14);
    PrintToConsole('A');
    PrintToConsole("Hello, world!"s);
    int arr1D[] = { 1, 2, 3, 4, 5 };
    PrintToConsole(arr1D);
    int arr2D[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    PrintToConsole(arr2D);
    Student student1 = { "Ivanov Ivan Ivanovich", 18, "40-2020" };
    PrintToConsole(student1);
    Student students[] = {
        { "Petrov Petr Petrovich", 19, "40-2020"},
        { "Sidorova Anna Sergeevna", 18, "40-2020"}
    };
    PrintToConsole(students);
    return 0;
}