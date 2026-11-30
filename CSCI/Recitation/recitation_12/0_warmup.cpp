#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main() 
{
    // Fill the line below to make the generated random number different for each run.
    srand(time(0));
    int random_number = rand();  
    cout << random_number << endl;
    return 0;
}

int main() 
{
    // Fill the line below to make the generated random number different for each run.
    srand(time(0));
    int random_number = 0;
    // Fill the line below to generate a random number between 1 to 32 inclusively.
    random_number = rand() % 32 + 1;
    cout << "Number generated is " << random_number << endl;
    return 0;
}