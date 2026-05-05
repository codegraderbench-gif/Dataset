#include <iostream>
using namespace std;
int main(){
int n;
cin >>n;
if (n>=2){
if (n%2==0){ cout<<"2"<<endl;
                }
for (int i=3;i<n-2;i=i+2){
if (n%i==0){cout << i << endl;
                 
}
}
}
}

