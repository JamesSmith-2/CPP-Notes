

#include<iostream>
using namespace std;

int main()
{
    
    char choice;

    cout << "======================TARGET MENU======================" << endl;
    cout << "A.) School Supplies" << endl; // books, pencils, backpack
    cout << "B.) Clothing" << endl;
    cout << "C.) Electronics" << endl;
    cout << "D.) Exit" << endl;

    cout << "Cloose a category: ";
    cin >> choice;

    if(choice == 'a' || choice == 'A')
    {
        char supplies_choice;


        cout << "You chose school supplies" << endl;
        cout << "======================SCHOOL SUPPLIES MENU======================" << endl;
        cout << "A.) Books" << endl; // books, pencils, backpack
        cout << "B.) Pencils" << endl;
        cout << "C.) Backpacks" << endl;
        cout << "D.) Exit" << endl;

        cout << "Choose School Supplies: ";
        cin >> supplies_choice;

            if(supplies_choice == 'a')
            {
                cout << "You chose books" << endl;
            }
            else if(supplies_choice == 'b')
            {
                cout << "You chose Pencils" << endl;
            }
                        else if(supplies_choice == 'c')
            {
                cout << "You chose backpacks" << endl;
            }
                        else if(supplies_choice == 'd')
            {
                cout << "Goodbye" << endl;
            }
                        else 
               {
                cout << "That is not an input, please check menu" << endl;
            }
    }
    else if (choice == 'b')
    {
        cout << "You chose clothing" << endl;

    }
   else if (choice == 'c')
    {
        cout << "You chose electronics" << endl;

    }
       else if (choice == 'd')
    {
        cout << "Goodbye" << endl;

    }
   else // any other case that is not a, b, c, or d
    {
        cout << "Read the menu again. Your input was not one of our menu options!" << endl;

    }

    return 0;
}



// switch () - memory_order_consume-> if else if 