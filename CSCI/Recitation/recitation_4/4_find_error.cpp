#include <iostream>
#include <string>

using namespace std;

void printMsg(string message){
    cout << message << endl;
    return ;
}

int main() {
  string message = "Hello, world!";

  printMsg(message);

  return 0;
}
