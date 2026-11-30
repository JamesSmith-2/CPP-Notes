#include <iostream>
using namespace std;
int findMax(int a, int b) {
  if (a > b) {
    return a;
  } else {
    return b;
   }
}

int main() {
  int a = 10;
  int b = 20;
  int max = findMax(a, b);
  cout << max << endl;
  return 0;
}
