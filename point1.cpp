#include <iostream>
using namespace std; 

int main() {
     int count = 10 , x;
     int *add_cout ;
     add_cout = & count;
     x =*add_cout;
     cout << " value of X : " << x << endl;
     cout << " value of count : " << count << endl;
     cout << " address of count : " << add_cout << endl;



    return 0;
}