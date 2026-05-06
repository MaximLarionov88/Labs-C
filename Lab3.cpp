
#include <iostream>
#include <string>
using namespace std;

int main()
{
    int start, end;
    cout << "Enter start of range:";
    cin >> start;
    cout << "Enter end of range:";
    cin >> end;
    string evens = "";
    string odds = "";
    int evenCount = 0;
    int oddCount = 0;
    for (int i = start; i <= end; i++) {
        if (i % 2 == 0) {
            evenCount++;
            if (evens != "") evens += ",";
            evens += to_string(i);
        }
        else {
            oddCount++;
            if (odds != "") odds += ",";
            odds += to_string(i);
        }
    }
    cout << "even numbers count: " << evenCount << endl;
    if (evenCount > 0) {
        cout << "even numbers: " << evens << endl;
    }
    else {
        cout << "even numbers: (none)" << endl;
    }
    cout << "odd numbers count: " << oddCount << endl;
    if (oddCount > 0) {
        cout << "odd numbers: " << odds << endl;
    }
    else {
        cout << "odd numbers: (none)" << endl;
    }
    return 0;
}


