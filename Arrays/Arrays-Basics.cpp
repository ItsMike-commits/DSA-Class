// Online C++ compiler to run C++ program online
using namespace std;

int main() {
    
 // 1. Take two variables in input , calculate its sum and print it.
 /*
 int a,b;
 
 cin>>a;
 cin>>b;
 
 int sum;
 sum = a + b;
 cout<< "Sum of values are :" << sum <<endl; 
 */
//2. Declaring an array :
int arr[5];

// Printing the value inside array.
for(int i = 0; i<5; i++)
{
   // cout<<arr[i]<<" ";
}
// It will store random/garbage valuee because we have not initialised this array with some value.


//3. Initialising an array with some values.
int nums[5] = {2,3,4,5,6};
// Printing the value inside array.
for(int i = 0; i<5; i++)
{
   // cout<<nums[i]<<" ";
}

//Follow-up Question. 
// Print value at 3rd index of nums - array
//cout<<nums[3]<<endl;

//4. Initialize only few values in an array.
int cars[10] = {1};
for(int i = 0; i<10; i++)
{
   // cout<<cars[i]<<" ";
}

//5. How to calculate size of an array.
int size_of_array = sizeof(cars); // This gives total memory consumed by the array.
//cout<<"Memory consumed by array " << size_of_array<<endl;

int length_of_array = sizeof(cars)/sizeof(int);
//cout<<"Length of array " <<length_of_array<<endl;

/*
//6. Size of data-type
cout<<"Size of int "<<sizeof(int)<<endl;
cout<<"Size of double "<<sizeof(double)<<endl;
cout<<"Size of long "<<sizeof(long)<<endl;
cout<<"Size of char "<<sizeof(char)<<endl;
cout<<"Size of float "<<sizeof(float)<<endl;
cout<<"Size of boolean "<<sizeof(bool)<<endl;
*/
 
 
 //7. Declare an array with size 10 and initialise the whole array by value 7;
 
 
 //8. Initialise an array of size 5 with value = {1,4, 7, 8,9} and check wther 7 is there or not.
 /*
 int nums1[5] = {1, 4, 7, 8, 9};
 
 for(int i = 0; i<5; i++)
 {
     cout<<nums1[i]<<" ";
     if(nums1[i] == 7)
     {
         cout<<" 7 is found "<<endl;
         break;  // Notes : Without break, it will still iterate whole loop.
         //With break, it will come out of loop when condition is met.
     }
     else
     {
         continue;
     }
 }
 */
 
 //8. Initialise an array of size 5 with value = {1,4, 7, 8,9} and check wther 10 is there or not.   Searching in an array.
 /*
 int nums2[5] = {1, 4, 7, 8, 9};
 
 int flag = 0;
 
 for(int i = 0; i<5; i++)
 {
    cout<<nums2[i]<<" ";
     if(nums2[i] == 7)
     {
         flag = 1;
         break;
     }
     else
     {
         continue;
     }
 }
 
 if(flag == 0)
 cout<<"10 is  not found"<<endl;
 else
 cout<<" 10 is found"<<endl;
 */
 
 
 //9. Swap two Numbers
 /*
 int var1 = 10;
 int var2 = 15;
 cout<<"var1 is "<<var1<<"var2 is "<<var2<<endl;
 
 int temp = var1;
 var1 = var2;
 var2 = temp;
 cout<<"var1 is "<<var1<<"var2 is "<<var2<<endl;
 */
 
 
 //10. Copy Array
 /* int A[] = {1, 2, 3, 4, 5, 6};
  
  Approach-1 : 

  cout<<"Address of A is " <<A<<endl;
  int* B = A;
  for(int i = 0; i<6; i++)
  {
      cout<<B[i]<<endl;
  }
  
  //Approach -2 :
  
  int length = sizeof(A)/sizeof(int);
  
  int C[6];
  for(int i = 0; i<6; i++)
  {
      C[i] = A[i];
  }
  for(int i = 0; i<6; i++)
  {
      cout<<C[i]<<endl;
  }*/
  
  
  //11. Copy values
/*   int a = 10;
   cout << " Address of a is "<< &a<<" & value is "<<a<<endl;
   
   int b = a;
    cout << " Address of b is "<< &b<<" & value is "<<b<<endl;
  
  int *c = &a;
    cout << " Address of c is "<< c<<" & value is "<<&c<<endl;*/
  
   
 //11. Print all even numbers in an array + count it.
 
 int nums1[] = { 1, 2, 3, 4, 5, 6};
 
 int count = 0;
 for(int i = 0; i<6; i++)
 {
     if(nums1[i] % 2 == 0)
     {
         count = count+1;
         cout<<count<<endl;
     }
     else
     {
         continue;
     }
 }
 cout<<" Count of even numbers are "<<count<<endl;
 
 
 
 //12. Separate odd and even array .
  int arr[] = {1 ,2 ,3 ,4 ,5 ,6 ,7 }
  
  // Divide this array into two arrays . One array should contain only even no and other should contain only odd number
  
  
 
  Even[] = {2, 4, 6};
  Odd[] = {1,3,5,7};
  
 
//13. Left rotate an array by 1

//14. Right rotate an array by 1.

//15. Find sum of array.

//16. Reverse an array.
    return 0;
}
