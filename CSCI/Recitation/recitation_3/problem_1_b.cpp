#include <iostream>
using namespace std;

int main() 
{   
    int movie_rating = 4;
    if (movie_rating >= 0)
    {
        if (movie_rating <= 2)
        {
            cout << "The movie is mediocre" << endl;
        }
        else if (movie_rating <= 4)
        {
            cout << "The movie is good" << endl;
        }
        else if (movie_rating <=6)
        {
            cout << "The movie is great" << endl;
        }
    }
    else
    {
        cout << "Movie ratings can't be negative" << endl;
    }
}