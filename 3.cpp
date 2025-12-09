#include <iostream>
using namespace std;
int main() {
 int x = 7, y = 12, temp;
 temp = x;
 x = y;
 y = temp;
 cout << "After swap: x = " << x << ", y = " << y << '\n';
 return 0;
}
