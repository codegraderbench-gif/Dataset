#include<iostream>
#include <vector>
using namespace std;


int main(){

 int size;

 int ascCount =0;
 int decCount = 0;
 int constCount= 0;
 bool print=0;
 
 cin >> size;
 vector<int> store(size);

 for(int i=0; i<size ;i++) cin >> store[i];

 for(int i =size-1 ; i>=0; i--){
      
      cout << store[i]<< " ";
    
 }

 for(int i=0 ; i<size-1 ; i++){
    
    if(store[i+1] >= store[i]) ascCount++;
    if(ascCount == size-1) print=1, cout << endl<< "A";

 }

 for(int i=0 ; i<size-1 ; i++){
    
    if(store[i+1] <= store[i]) decCount++;
    if(decCount == size-1) print=1,cout << endl<<"D";

 }

  for(int i=0 ; i<size-1 ; i++){
    
    if(store[i+1] == store[i]) constCount++;
    if(constCount == size-1)print=1, cout << endl<<"C";

 }
 if(!print) cout <<endl << "N";

}