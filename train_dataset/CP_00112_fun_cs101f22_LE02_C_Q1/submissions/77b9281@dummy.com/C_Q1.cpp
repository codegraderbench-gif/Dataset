#include<iostream>
using namespace std;

int isIncreasingDecreasing(int A[],int n){
 
	for(int i=0;i<n-1;i++){

	if (A[i]<=A[i+1]) ;
else break;

}
return 1;
}



for(int i=0;i<n-1;i++){

	if(A[i]>=A[i+1]) return 2;

else break;
}



 return 3;
}

int main(){
int n;
cin>>n;
int A[n];
for(int k=0;k<n;k++){
cin>>A[k];
}
cout<<isIncreasingDecreasing(A,n);
return 0;
}
