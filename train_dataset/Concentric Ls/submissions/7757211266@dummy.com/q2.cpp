#include<simplecpp>
main_program{
int n,z;
cin>>n;
for (int i=1; i<=n; i++){
for (int j=1; j<=n; j++){
z=max(i,j);
if(z%2==0) cout<<"x";
else cout<<"o";
}
cout<<endl;
}
}