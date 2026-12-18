#include<iostream>
using namespace std;
int main(){

    int size=16;
 int data[size]={4,8,12,20,30,35,47,59,66,78,100,112,128,138,150,170};
 int item;
 bool found = false;
 int location = -1;

 for(int i =0 ; i< size ;i++){
    cout << data[i] << " ";
 }
 cout << "Enter item to seacrh";
 cin >> item;

for(int i=0; i< size ;i++){
   if (item== data[i]){

     location = i;
     found = true;
     break;
   }
}

  if(found == true){
   cout << "item found in location" << location <<endl;



  }else{
    cout << "Not found";

  }





 }








