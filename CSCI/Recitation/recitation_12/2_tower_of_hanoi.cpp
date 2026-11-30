#include <iostream>
using namespace std;

void han(char base, char aux, char target, int n)
{
    if(n == 1)
    {
        cout << "Move " << base << " to " << target << endl;
    }
    else
    {
        han(base, target, aux, n-1);
        cout << "Move " << base << " to " << target << endl;
        han(aux, base, target, n-1);
    }

}

int main()
{
    han('A', 'B', 'C', 3);

    return 0;
}