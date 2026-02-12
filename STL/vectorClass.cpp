int main() {
 
 
 // Declare a vector
 
  vector<int>vec;
  
  // Declare a vector with some elements.
 /*vector<int>vec = {1, 2, 3};
 cout<<vec.capacity()<<" "<<vec.size()<<endl; //Output : 3 , 3
 vec.push_back(10);
  cout<<vec.capacity()<<" "<<vec.size()<<endl; // Output : 6 , 4
  */
  
  
  // Insert a value :
  /*vec.push_back(1);
   cout<<vec.size()<<endl;*/
   
   // Insert 10 value into vec with ele = 2
  
  for(int i = 0; i<10; i++)
  {
      vec.push_back(2);
  }
  /*for(int i = 0; i<10; i++)
  {
      cout<<vec[i]<<" ";
  }*/
  
  
  // alternate way to do this. Declare a vector & fill the whole vector with one ele.
  /*vector<int>vec2(10, 5); // first parameter is size and second is element;
  int n2 = vec2.size();
  for(int i = 0; i<n2; i++)
  {
      cout<<vec2[i]<<" ";
  }*/
  //cout<<vec.size()<<endl;
   
  
  
  // Find size of the vector.
  //int n = vec.size();
  
  //Print the vector
  
/*  for(int i = 0; i<n; i++)
  {
      cout<<vec[i]<<" ";
  }*/
   
// Access the element of any vector:
/*vector<int>vec3 = { 2, 4, 5, 6};
//what is the value at 1st index?
//cout<< vec3[1]<<endl;
cout<<vec3.at(1)<<endl;
//what is the value at 3rd index?
cout<<vec3[3]<<endl;
//what is the value at 5th index?
cout<<vec3[1000]<<endl; // generally 0 is there but that is grabage value*/





 
 
  
 
  
  

    return 0;
}