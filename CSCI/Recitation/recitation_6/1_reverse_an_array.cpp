#include <iostream>
#include <cassert>
using namespace std;

void swap(char letters[], int first, int last)
{
    int temp = 0;
    first = temp;
    first = last;
    last = temp;

}
void reverseArray(char letters[], int length)
{

    for(int i=0; i < length/2; i++)
    {
        swap(letters, i, length -1 -i);
        
    }
    return;
}

int main ()
{
    
    
   char letters[10] = {'a','b','c','d','e','f','g','h','u','j'};

   // printArray(letters, 5);
    reverseArray(letters, 5);
    cout << "The updated array is: ";

// void assert (letters[0] == 'a')
// void assert (letters[5] == 'f')
// void assert (letters[9] == 'j')

    return 0;
}