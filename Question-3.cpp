//Question # 3
#include <iostream>
using namespace std;
int main() {
    int height, feet, inches;
     cout << "Enter height in inches: ";
    cin >> height;
   feet = height / 12;    
    inches = height % 12;    
 cout << "Height = " << feet << " feet and " << inches << " inches";
    return 0;
}

