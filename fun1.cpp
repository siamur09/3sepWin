#include <iostream>
using namespace std; 
void calculateTringular(int n)
{
int tringularNumber=0;
for (int i = 1; i <=n ; i++)
{
    tringularNumber=tringularNumber+i;
    cout<< "tringular number " << n << " is : " << tringularNumber << endl;;
}

}

int main() {
     
    int n;
    cout<< "how many number you want to tringular: \n"; cin >> n;

    calculateTringular(n);

   

    return 0;
}