#include <iostream>
using namespace std; 


void inputvalue(int arr[], int size){

  

    for (int i = 0; i < size; i++)
    {
        cout<<"Enter " << i+1 << " number : " ; cin >> arr[i];
    }

     for (int i = 0; i < size ; i++)
    {
        cout << "your entered numbers are  : " << arr[i] << endl;
    }
    
}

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
      int n;
    cout << "enter your array size : " ;cin  >> n;
   int arr[n];

   
    inputvalue(arr,n);

    cout << "minimum value in an array : " <<minifun(arr,n);
     
    return 0;
}