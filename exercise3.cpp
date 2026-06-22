// Programming Technique II

//? EXERCISE 3: STRING MANIPULATIONS
//? file: custom_string.cpp

//!----------------------------------------------------------------------------------------
//! This is the only file that you will need to modify in this exercise.
//! Also, you will submit only this file.
//! This file is the implementation for the class CustomString.
//!----------------------------------------------------------------------------------------


// Member 1's Name: Nawwarah Auni binti Nazrudin
// Member 2's Name: Safiya Nursyahadah binti Masnoor
// Video link : https://drive.google.com/drive/u/0/folders/1VMCEs45t343l9SFcAumEOfJMMZs7_ofJ 

#include <iostream>
#include <string>
using namespace std;

#include "custom_string.hpp"

//?----------------------------------------------------------------------------------------
//? The following methods are fully given: a constructor, getData() and setData()
//?----------------------------------------------------------------------------------------

CustomString::CustomString(const string &_data) : data(_data) {}
string CustomString::getData() const { return data; }
void CustomString::setData(const string &_data) { data = _data; }

//! Task 1: Complete the implementation of the following mutator methods:
//!        (a) pushFront()
//!        (b) pushBack()
//!        (c) pop()
//!        (d) popFront()
//!        (e) popBack()

void CustomString::pushFront(const string &s)
{
    data.insert(0,s);
}

void CustomString::pushBack(const string &s)
{
    data.append(s);
}

string CustomString::pop(int index, int count)
{
    string extract;
    extract = data.substr(index,count);
    data.erase(index,count);
    return extract;
}

string CustomString::popFront(int count)
{
    string extract;
    extract = data.substr(0,count);
    data.erase(0,count);
    return extract;
}

string CustomString::popBack(int count)
{
    string extract;
    extract = data.substr(4,count);
    data.erase(4,count);
    return extract;
}

//! Task 2: Complete the implementation of the following overloaded operators:
//!        (a) operator !
//!        (b) operator *

CustomString CustomString::operator!() const
{
    string reverse = data;
    int length = reverse.length();
    for (int i = 0; i<length/2; i++)
    {
        char temp = reverse[i];
        reverse[i] = reverse[length - i - 1];
        reverse[length - i - 1] = temp;
    }
    return CustomString(reverse);
}

CustomString CustomString::operator*(int count) const
{
    string repeat;
    for (int i = 0; i<count; i++)
    {
        repeat += data;
    }
    return CustomString(repeat);
}

//! Task 3: Complete the implementation of the following conversion methods:
//!        (a) toDouble()
//!        (b) toUpper()

double CustomString::toDouble() const
{
    return stod(data);
}

CustomString CustomString::toUpper() const
{
    string upper = data;
    int length = upper.length();
    for(int i = 0; i<length; i++)
    {
        upper[i] =static_cast<char>(toupper(upper[i]));
    }
    return CustomString(upper);
}