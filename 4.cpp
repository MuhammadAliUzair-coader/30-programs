#include <iostream>
using namespace std;
int main() {
 int year, presentYear, months;
 cin >> year >> presentYear;
 months = (presentYear - year) * 12;
 cout << "Months: " << months;
 return 0;
}