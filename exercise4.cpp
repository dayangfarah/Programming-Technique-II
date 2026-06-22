//? EXERCISE 4: ASSOCIATION

// Programming Technique II

// Member 1's Name: SAFIYA NURSYAHADAH BINTI MASNOOR
// Member 2's Name: NAWWARAH AUNI BINTI NAZRUDIN

// Log the time(s) your pair programming sessions
//  Date         Time (From)   To             Duration (in minutes)
//  8/6/2024       16:30        16:52           22 minutes

// Video link:
//  https://drive.google.com/drive/u/0/folders/1-EUWK64fDCkVdeDX1uIoY0pUyy_NVCZ5 


#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

class Term
{
private:
    int coef;
    int exp;

public:
    Term(int c = 0, int e = 0);
    void set(int c, int e);
    int evaluate(int x) const;
    int exponent() const;
    int coefficient() const;
};

class Polynomial
{
private:
    vector <Term> terms;
public:
    Polynomial();
    void input();
    int evaluate(int x) const;
};

//----------------------------------------------------------------------------
int main()
{
    Polynomial p;
    p.input();

    cout << endl;

    cout << " x  \t\tPolynomial value" << endl;
    cout << "----\t\t----------------" << endl;

    for (int x = 0; x <= 5; x++)
        cout << x << "  \t\t" << p.evaluate(x) << endl;

    cout << endl;

    system("pause");
    return 0;
}

//----------------------------------------------------------------------------
// class Term

// The constructor is given

Term::Term(int c, int e) : coef(c), exp(e) {}

// Implement the other methods
void Term::set(int c, int e) 
{
    coef = c;
    exp = e;
}

int Term::exponent() const 
{
    return exp;
}

int Term::coefficient() const
{
    return coef;
}

int Term::evaluate(int x) const 
{
    return coef * pow(x, exp);
}
//----------------------------------------------------------------------------

// class Polynomial


// Implement the constructor and the other methods of the class Polynomial
Polynomial::Polynomial(){}

void Polynomial::input()
{
    int numTerms;
    cout << "Enter a polynomial: " << endl;
    cout << "How many terms? => ";
    cin >> numTerms;

    for (int i=0; i<numTerms; i++)
    {
        int coef, exp;
        cout << "Enter term #" << i+1 << "\t(coef and exp) =>";
        cin >> coef >> exp;
        Term term(coef, exp);
        terms.push_back(term);
    }
}

int Polynomial::evaluate(int x) const
{
    int result = 0;
    for (const Term &term: terms)
    {
        result += term.evaluate(x);
    }
    return result;
}
