#include <iostream>
using namespace std;
int fn(int a,int b){
if ( a==1 )
    {return 1;}
else if (b==1)
    {return a;}
return (fn(a-1,b)+fn(a,b-1));
};
int main(){
int n,k;
cin>>n>>k;
cout << fn(n,k);


}