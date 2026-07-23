#include <iostream>
#include <vector>
using namespace std;

int main() {
   vector<int> yearlyScores;
   int numIn;
   int sumValues;
   unsigned int i;
   int score;

   cin >> numIn;

   for (i = 0; i < numIn; ++i) {
      cin >> score;
      yearlyScores.push_back(score);
   }

   sumValues = 0;

   for (i = 0; i < yearlyScores.size(); ++i) {
      if (yearlyScores.at(i) < 127) {
         sumValues += yearlyScores.at(i);
      }
   }

   cout << "Sum of values below 127: " << sumValues << endl;

   return 0;
}