#include <iostream>
using namespace std;

void printLength(string text) {
    int len = text.//length(); 
    cout << "Length of the text is: " << len << endl;
}
int main() {
    string message = "Hello, C++!";
    printLength(message);
    return 0;
}
