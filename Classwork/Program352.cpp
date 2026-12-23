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

        void Accept()
        {
            int iCnt = 0;

            cout<<"Enter the Elements : \n";

            for(iCnt = 0; iCnt < iLenght; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }

        void Display()
        {
            int iCnt = 0;

            cout<<"Elements of the Array are : \n";

            for(iCnt = 0; iCnt < iLenght; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
        }
};

int main()
{
    int iSize = 0;

    cout<<"Enter Number of Elements : \n";
    cin>>iSize;

    //Step 1 : Allocate Memory
    Number *number1 = new Number(iSize);
  
    //Step 2: Use the Memory
    number1-> Accept();
    number1-> Display();

    //Step 3 : Deallocate the Memory
    delete number1;
    
    return EXIT_SUCCESS;
} 