#include <iostream>
#include <vector>
#include <string>

using namespace std;

//structures -> struct
// struct NameOfStruct { var };

struct Product // defining a struct named Product
{
    // everything is public
    string name;
    string category;
    double price;
};
// name, price, and category are the attributes/data members of the Product struct

//int, double, char, etc

//function to print the product information
void printProducts(Product p)
{
    cout << "==========================PRODUCT==================================" << endl;
    cout << "Name: " << p.name << endl;
    cout << "Price: $" << p.price << endl;
    cout << "Category: " << p.category << endl << endl;;
}

Product inflationUpdate(Product p)
{
    p.price*=1.3;

    return p;
}

int main ()
{   //read up to chapter 9 in the textbook

//   int arr[10] = {1, 2, 3, 40};

    //structures -> structs -> can hold multiple types of data types that can create your own data type

    // toothpaste, ramen, costume, ice cream -> products
    // price -> double, name -> string, category -> string, weight -> double

    //defining an int var called x
 //   int x;
    Product apple; // defining a Product variable/object named apple

//    x = 10;

    apple.price = 2.25;
    apple.name = "apple";
    apple.category = "fruit";

  //  int y = 10; // defining and initializing
    //approach 2 -> {}
    Product toothpaste = {"toothpaste", "toiletries", 1.20};

    cout << apple.name << endl;
    cout << apple.price << endl;
    cout << apple.category << endl;

    printProducts(toothpaste);
    cout << toothpaste.price << endl;

 //   int y = x;
    Product apple1 = apple;
   /* if(apple1.price == apple.price && name && category) */

   apple = inflationUpdate(apple);

   Product fruits[3] = {apple};

   fruits[1] = {"pear", "fruit", 3.25};

   Product banana = {"banana", "fruit", 1.00};

    fruits[2] = banana;

    printProducts(fruits[1]);

    fruits[1].price = 2.85;

    printProducts(fruits[1]);

    vector<Product> veggies;
    veggies.push_back(banana);
    

    return 0;
}