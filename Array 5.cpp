#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50}, n = 5, key = 30;
    bool found = false;
    for(int i = 0; i < n; i++) if(arr[i] == key) found = true;
    if(found) cout << "Found"; else cout << "Not Found";
    return 0;
}

