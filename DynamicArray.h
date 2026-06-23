#pragma once


class DynamicArray
{

private:

    int* arr;
    int size;


public:


    DynamicArray(int s = 0);

    DynamicArray(const DynamicArray& other);

    ~DynamicArray();



    void ReSize(int size);

    void Sort();

    int Search(int a);

    void Reverse();



    int GetSize();

    void Print();



    DynamicArray operator+(int value);

    DynamicArray operator-(int value);

    DynamicArray operator*(int value);


    DynamicArray operator+(DynamicArray& other);



    DynamicArray& operator++();

    DynamicArray& operator--();


};