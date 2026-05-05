#include <iostream>
using namespace std;

int main(){
int i,j,k,p,n,c=0,m;
cin >> n;
int A[n];
for (i=0;i<=n;i++){
A[i] = i;
}

for(k=2;k<=n;k++){

//if(A[k]==0){continue;}

p=k;
for(j=2;p*j<=n;j++){
A[4]=0;
A[p*j] = 0;

}
}

for(m=2;m<=n;m++){
if (A[m]==0){continue;}
cout << A[m] << " ";
c++;

if (c%5==0){
cout << endl;
}

}


}
