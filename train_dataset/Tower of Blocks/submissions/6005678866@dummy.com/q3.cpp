#include<iostream>
using namespace std;
int Typ(int i, int j){
if(i==1) return 1;
return Typ(i-1,j) + Typ(i-2,j);
i--;
}
int main(){
    int n;
    cout<<"Input n here"<<endl;
    cin>>n;
    int k;
    cout<<"Input k here"<<endl;
    cin>>k;
    cout<<Typ(n,k);
    
}

