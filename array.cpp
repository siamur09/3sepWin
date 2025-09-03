#include <iostream>
using namespace std; 

// Function to find the minimum value in an array

int minifun(int arr[],int numberofArray){
    int miniValue = arr[0];
    for (int i = 0; i < numberofArray; i++)
    {
        if (arr[i] < miniValue)
        {
            miniValue = arr[i];
        }
        
    }
    return miniValue;
    
}

int main() {
    int ar[7] = {25,36,35,369,35,36,54};

    cout<< "minimum value in an array  = "<< minifun(ar,7);
    return 0;
}