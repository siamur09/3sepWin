#include <iostream>
using namespace std; 

int main() {
     int x = 230;
     int *y = &x;
     int p = 250;
     int *pp = &p;

    //  cout << "adress of x : " << y;

    int arr[3] = {5,3,6};
    // int *parr = &arr[1];
    int *parr = arr;
    // cout << "valur of array : " << *parr;
    cout << "valur of array : " << *parr;


    // if (pp > y) 
    // {
    //    cout << "P declare first" ;
    // }
       
    // else cout << "x declare first" ;
    
    return 0;
}