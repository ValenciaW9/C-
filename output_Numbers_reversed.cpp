#include <iostream>
#include <vector>   // Must include vector library to use vectors
using namespace std;

int main() {
   vector<int> userInts; // A vector to hold the user's input integers
   int numInts;
   int value;

   // Read the number of elements to follow
   cin >> numInts;

   // Read the integers and store them in the vector
   for (int i = 0; i < numInts; ++i) {
      cin >> value;
      userInts.push_back(value);
   }

   // Output the integers in reverse order
   for (int i = numInts - 1; i >= 0; --i) {
      cout << userInts.at(i) << ",";
   }
   cout << endl;

   return 0;
}