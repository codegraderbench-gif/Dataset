#include<iostream>
using std::cout;using std::cin; using std::endl; using std::swap;
void end_to_first(int N[],int n)
{ int endi=n-1;
for(int i=0; i<n;i++)
swap(N[endi],N[i]);}

int main(){
   int i;
   int N[i];
    for(int i=3;i<=100;i++){
int n;
cin>>n;
end_to_first(N,i);
cout<<N[i];
    }
}