#include <iostream>
#include <vector>
using namespace std;

int main() {
   int numPeople;
   double firstPerson;
   double lastPerson;
   unsigned int i;

   cin >> numPeople;
   cin >> firstPerson;
   cin >> lastPerson;

   vector<double> walkingRoster(numPeople);

   walkingRoster.at(0) = firstPerson;
   walkingRoster.at(walkingRoster.size() - 1) = lastPerson;

   for (i = 0; i < walkingRoster.size(); ++i) {
      cout << walkingRoster.at(i) << " ";
   }
   cout << endl;

   return 0;
}