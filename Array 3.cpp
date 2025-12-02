#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 25, 5, 30, 15}, n = 5, min = arr[0];
    for(int i = 1; i < n; i++) if(arr[i] < min) min = arr[i];
    cout << min;
    return 0;
}

