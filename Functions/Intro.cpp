#include <string>

string Sum2Numbers_ReturnString(int a, int b)
{
    // Main code that this function will exceute.
    int c = a + b;
    cout<< "Inside Sum2Number Function --2 "<<c<<endl;
     return  "Hello, chuna laga diya";  
}

 int  Sum2Numbers_ReturnInt(int a, int b)
{
    // Main code that this function will exceute.
    int c = a + b;
    cout<< "Inside Sum2Number Function -- 1 "<<c<<endl;
     return  c;  
}
int main() {
//Q1.Sum of two numbers

// Before we knew about functions.
int a = 5;
int b = 6;
//int c = a + b; 
string result1 = Sum2Numbers_ReturnString(5 , 6);
int    result2 = Sum2Numbers_ReturnInt(5 , 6);
// data-type of result depends only on the return type of function.
//cout<<c<<endl;
cout<< " Value of result1 "<< result1<< endl;
cout<< " Value of result2 "<< result2<< endl;
    return 0;
}