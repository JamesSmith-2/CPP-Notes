#include <iostream>
using namespace std;

bool isVowel(char letter)
{
    if ((letter == 'a')|| (letter == 'e') || (letter == 'i') || (letter == 'o') || (letter == 'u') || (letter == 'A')|| (letter == 'E') || (letter == 'I') || (letter == 'O') || (letter == 'U'))
    {
        // cout << letter << " is a vowel" << endl;
        // DO NOT PRINT AND RETURN IN THE SAME FUNCTION
        return true;
    }
    else
    {
        // cout << letter << " is not a vowel" << endl;
        return false;
    }

}

int main ()
{
    char letter;

    cout << "Enter a letter: ";
    cin >> letter;

    /*
    Write pseudocode
    - Call the the isVowel function
    - Check if function returns true then print it is vowel
    - Check if function returns false then print it is not a vowel
    */

   bool check = isVowel(letter);
   if(check)
   {
        cout << "It is a vowel." << endl;
   }
   else
   {
        cout << "It is not a vowel." << endl;
   }
  
    return 0;
}