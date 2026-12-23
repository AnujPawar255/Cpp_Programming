#include<iostream>
using namespace std;

class Number
{
    public:
        int *Arr;
        int iLenght;

        Number(int iSize)
        {
            cout<<"Inside Constructor\n";
            this->iLenght = iSize;
            this->Arr = new int[iLenght];
        }

        ~Number()
        {
            cout<<"Inside Destructor\n";
            delete [] this->Arr;
        }
};

int main()
{
    //Step 1 : Allocate Memory
    Number *number1 = new Number(5);
    Number *number2 = new Number(7);
  
    //Step 2: Use the Memory

    //Step 3 : Deallocate the Memory
    delete number1;
    delete number2;
    
    return EXIT_SUCCESS;
} 