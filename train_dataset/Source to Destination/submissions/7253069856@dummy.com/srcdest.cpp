#include<iostream>
#include<math.h>
using namespace std;

struct Memo {
   static const int NMAX = 100;
   bool filled[NMAX] = {};
   int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }

int jumps(int arr[],int& n){


		for(int i=0,;i<n;i++,){
		
                      for(int i=0; i<n;i++){
                 cout<< arr[i];

        }


}


int main(){
int n;
cin>>n;

int arr[n];
	for(int i=0; i<n;i++){
	cin>> arr[i];

	}
	
jumps(arr,n);






}