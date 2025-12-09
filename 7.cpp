#include <iostream>
using namespace std;
int main() {
 int rollNo;
 float pf, ic, cg, total, average;
 cin >> rollNo >> pf >> ic >> cg;
 total = pf + ic + cg;
 average = total / 3;
 cout << "Roll No: " << rollNo << endl;
 cout << "Total: " << total << endl;
 cout << "Average: " << average;
 return 0;
}