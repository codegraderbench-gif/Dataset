#include <iostream>
using namespace std;








int main(){
int n1,n2;
int MAX;
cin>>n1>>n2;
int A[n1][n2];
int ATA[n2][n1];

for (int i=0;i<n1;i++){

for (int j=0;j<n2;j++){
cin>>A[i][j];
}
}
for (int i=0;i<n1;i++)
{
for (int j=0;j<n2;j++)
{
 ATA[j][i]=A[i][j];
}
}


for (int i=0;i<n2;i++){

for (int j=0;j<n1;j++){
cout<<ATA[i][j]<<" ";
}
cout<<endl;

}
}


