#include <simplecpp>
main_program{
int n;
cin>>n;
int i=1,k=1,j=1,l=0;
while(k<n+1){
    while(j<n+1){
     if(i>=10){cout<<i<<" ";}
     else{cout<<"0"<<i<<" ";}
     i=i+j;
     j++;}
cout <<endl;
i=(k+1)*(k+2)/2;
k++;
j=1;
l++;
j=j+l;}
}