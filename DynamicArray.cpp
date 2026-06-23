#include "DynamicArray.h"
#include <iostream>


DynamicArray::DynamicArray(int s)
{

    size = s;

    if (size > 0)
        arr = new int[size];

    else
        arr = nullptr;



    for (int i = 0;i < size;i++)
        arr[i] = 0;

}



DynamicArray::DynamicArray(const DynamicArray& other)
{

    size = other.size;

    arr = new int[size];


    for (int i = 0;i < size;i++)
        arr[i] = other.arr[i];

}



DynamicArray::~DynamicArray()
{

    delete[] arr;

}




void DynamicArray::ReSize(int newSize)
{


    int* temp = new int[newSize];


    int min;


    if (newSize < size)
        min = newSize;
    else
        min = size;



    for (int i = 0;i < min;i++)
        temp[i] = arr[i];



    for (int i = min;i < newSize;i++)
        temp[i] = 0;



    delete[] arr;


    arr = temp;

    size = newSize;


}




void DynamicArray::Sort()
{


    for (int i = 0;i < size - 1;i++)
    {

        for (int j = 0;j < size - i - 1;j++)
        {


            if (arr[j] > arr[j + 1])
            {

                int t = arr[j];

                arr[j] = arr[j + 1];

                arr[j + 1] = t;

            }


        }

    }


}




int DynamicArray::Search(int a)
{


    for (int i = 0;i < size;i++)
    {

        if (arr[i] == a)
            return i;

    }


    return -1;

}





void DynamicArray::Reverse()
{


    for (int i = 0;i < size / 2;i++)
    {

        int temp = arr[i];


        arr[i] = arr[size - i - 1];


        arr[size - i - 1] = temp;

    }


}





int DynamicArray::GetSize()
{

    return size;

}






void DynamicArray::Print()
{


    for (int i = 0;i < size;i++)
        std::cout << arr[i] << " ";


    std::cout << std::endl;


}





// a + 10
DynamicArray DynamicArray::operator+(int value)
{


    DynamicArray temp(*this);


    temp.ReSize(size + value);


    return temp;

}





// a - 2
DynamicArray DynamicArray::operator-(int value)
{


    DynamicArray temp(*this);



    if (size > value)
        temp.ReSize(size - value);



    return temp;


}





// a * 2
DynamicArray DynamicArray::operator*(int value)
{


    DynamicArray temp(*this);



    for (int i = 0;i < size;i++)
        temp.arr[i] *= value;



    return temp;


}






// a + b

DynamicArray DynamicArray::operator+(DynamicArray& other)
{


    DynamicArray temp(size + other.size);



    for (int i = 0;i < size;i++)
        temp.arr[i] = arr[i];



    for (int i = 0;i < other.size;i++)
        temp.arr[size + i] = other.arr[i];



    return temp;

}





// ++

DynamicArray& DynamicArray::operator++()
{


    ReSize(size + 1);


    return *this;

}





// --

DynamicArray& DynamicArray::operator--()
{


    if (size > 0)
        ReSize(size - 1);



    return *this;

}