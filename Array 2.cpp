#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 25, 5, 30, 15}, n = 5, max = arr[0];
    for(int i = 1; i < n; i++) if(arr[i] > max) max = arr[i];
    cout << max;
    return 0;
}

