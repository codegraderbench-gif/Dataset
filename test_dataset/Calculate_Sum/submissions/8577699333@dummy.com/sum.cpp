#include<iostream>
using namespace std;
int main(){
int N,X,sum=0;
cin>>N;

int a[N];


for(int i = 0; i < N; i++) {
    cin >> a[i];
}
for(int i = N-1; i >=0; i--) {
    cout << a[i]<<" ";
    
}
cout<<endl;

cin>>X;

for(int i=0;i<N;i++)
{if(a[i]>X)
    sum +=a[i];
}


cout<<sum<<endl;
}