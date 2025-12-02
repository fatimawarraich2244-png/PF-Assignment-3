#include <iostream>
using namespace std;

int main() {
    int num, sum = 0, max, min;

    cout << "Enter 10 numbers:" << endl;
    cin >> num;  
    sum = num;
    max = num;
    min = num;

    for (int i = 1; i <= 10; i++) {
        cin >> num;
        sum = sum + num;

        if (num > max)
            max = num;

        if (num < min)
            min = num;
    }

    cout << "Sum = " << sum << endl;
    cout << "Maximum = " << max << endl;
    cout << "Minimum = " << min << endl;

    return 0;
}

