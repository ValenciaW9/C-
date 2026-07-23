#include <iostream>
#include <vector>
using namespace std;

int main() {
   vector<int> walkingNumbers;
   int numPeople;
   int inVal;
   unsigned int i;
   double averagePeople;
   int sumElementData = 0;

   cin >> numPeople;

   for (i = 0; i < numPeople; ++i) {
      cin >> inVal;
      walkingNumbers.push_back(inVal);
      sumElementData += walkingNumbers.at(i);
   }

   averagePeople = sumElementData / walkingNumbers.size();

   cout << "Average: " << averagePeople << endl;
   cout << "Numbers less than average: ";

   for (i = 0; i < walkingNumbers.size(); ++i) {
      if (walkingNumbers.at(i) < averagePeople) {
         cout << walkingNumbers.at(i) << " ";
      }
   }
   cout << endl;

   return 0;
}