#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5}, sum = 0, n = 5;
    for(int i = 0; i < n; i++) sum += arr[i];
    cout << sum;
    return 0;
}

