#include <iostream>
#include <vector>
using namespace std;

int main() {
   vector<int> walkingLogs;
   int numStudents;
   int inVal;
   int i;

   cin >> numStudents;

   for (i = 0; i < numStudents; ++i) {
      cin >> inVal;
      walkingLogs.push_back(inVal);
   }

   cout << "Even: ";
   for (i = 0; i < walkingLogs.size(); ++i) {
      if (i % 2 == 0) {
         cout << walkingLogs.at(i) << ", ";
      }
   }
   cout << endl;

   cout << "Odd: ";
   for (i = 0; i < walkingLogs.size(); ++i) {
      if (i % 2 != 0) {
         cout << walkingLogs.at(i) << ", ";
      }
   }
   cout << endl;

   return 0;
}