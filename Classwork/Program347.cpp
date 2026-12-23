#include<iostream>
using namespace std;

class Number
{
    public:
        int *Arr;
        int iLenght;

        Number(int iSize)
        {
            this->iLenght = iSize;
            this->Arr = new int[iLenght];
        }

        ~Number()
        {
            delete [] this->Arr;
        }
};

int main()
{
    Number number1(5);
    Number number2(7);
  
    return EXIT_SUCCESS;
} 