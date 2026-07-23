#include <iostream>
#include <vector>
using namespace std;

int main() {
   vector<int> dailySalary;
   int numIn;
   int i;
   int salary;

   cin >> numIn;

   for (i = 0; i < numIn; ++i) {
      cin >> salary;
      dailySalary.push_back(salary);
   }

   for (i = (dailySalary.size() / 2) - 1; i >= 0; --i) {
      cout << dailySalary.at(i);
      if (i > 0) {
         cout << ", ";
      }
   }

   cout << endl;

   return 0;
}