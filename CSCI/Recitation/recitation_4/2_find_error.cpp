#include <iostream>
using namespace std;
string compareStrings(string str1, string str2) {
    if (str1 == str2) {
      return "Both strings are equal";
    } else if (str1 > str2) {
      return "Value of character for first string is greater";
    }  else {
        return "Value of character for second string is greater";
    }
}
int main() {
  string str1 = "hello";
  string str2 = "world";
  string comparisonResult = compareStrings(str1, str2);
  cout << comparisonResult << endl;
  return 0;
}