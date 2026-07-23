#include <iostream>
#include <vector>
using namespace std;

int main() {
   int id1;
   int id2;
   int id3;
   int id4;
   int id5;
   int id6;
   unsigned int i;

   cin >> id1;
   cin >> id2;
   cin >> id3;
   cin >> id4;
   cin >> id5;
   cin >> id6;

   vector<int> idLogs = {id1, 0, id2, 0, id3, 0, id4, 0, id5, 0, id6, 0};

   for (i = 0; i < idLogs.size(); ++i) {
      cout << idLogs.at(i) << " ";
   }
   cout << endl;

   return 0;
}