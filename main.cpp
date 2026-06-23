#include <iostream>

#include "DynamicArray.h"


int main()
{


    DynamicArray a(5);


    a.ReSize(5);



    std::cout << "Original:\n";

    a.Print();


    DynamicArray b(3);



    std::cout << "\nSort:\n";


    a.Sort();

    a.Print();



    std::cout << "\nReverse:\n";


    a.Reverse();

    a.Print();




    std::cout << "\nSearch 0 index: ";

    std::cout << a.Search(0);



    std::cout << "\n\nOperator +10:\n";


    DynamicArray rez = a + 10;


    rez.Print();




    std::cout << "\nOperator -2:\n";


    DynamicArray rez1 = a - 2;


    rez1.Print();





    std::cout << "\nOperator *2:\n";


    DynamicArray rez2 = a * 2;


    rez2.Print();





    std::cout << "\nConcat:\n";


    DynamicArray rez4 = a + b;


    rez4.Print();





    std::cout << "\n++ operator:\n";


    ++rez;


    rez.Print();





    std::cout << "\n-- operator:\n";


    --rez;


    rez.Print();




    return 0;

}