#include <iostream>
#include <vector>
using namespace std;

int main() {
   vector<int> hourlyScores;
   int numIn;
   unsigned int i;
   int score;

   cin >> numIn;

   for (i = 0; i < numIn; ++i) {
      cin >> score;
      hourlyScores.push_back(score);
   }

   for (i = 0; i < hourlyScores.size(); ++i) {
      cout << hourlyScores.at(i);
      if (i < hourlyScores.size() - 1) {
         cout << " | ";
      }
   }
   cout << endl;

   return 0;
}