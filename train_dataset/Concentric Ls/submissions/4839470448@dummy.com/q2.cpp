#include<simplecpp>
main_program{
int n;
cin>>n;
for(int i=1;i<=n;i++){
for(int j=1;j<=n;j++){

if(i>=j)
{
        if(i%2!=0)
           cout<<("o");
        else
                cout<<("x");
}
        else{
if(j%2!=0 && j>=i)
        cout<<"o";
else
        cout<<"x";

}}
cout<<endl;



}


}
