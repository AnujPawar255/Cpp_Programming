#include<iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    cout<<"Enter number of Elements : \n";
    cin>>iSize;

    //Step 1 : Allocate the Memory
    ptr = new int[iSize];

    //Step 2 : Use the Memory
    cout<<"Enter the Elements : \n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Elements of the Array are : \n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }


    //Step 3 : Free the Memory
    delete [] ptr;

    return EXIT_SUCCESS;
}