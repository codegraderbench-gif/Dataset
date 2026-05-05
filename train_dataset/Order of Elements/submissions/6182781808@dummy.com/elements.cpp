#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int> num;
    for(int i=0;i<n;i++){
        int a;cin>>a;
        num.push_back(a);
    }
    vector<int> u=num;
    for(int i=0;i<n;i++){
        int v=u.back();
        cout<<v<<" ";
        u.pop_back();
    }
    cout<<endl;
    int c=0;
    for(int i=0;i<n-1;i++){
        if(num[i]!=num[i+1]) {c=1;break;}
    }
    if(c==0) {cout<<"B";return 0;}
    int c1=0;
    for(int i=0;i<n-1;i++){
        if(num[i]>=num[i+1]){
            c1++;
        }
    }
    if(c1==n-1){ cout<<"D";return 0;}
    int c2=0;
    for(int i=0;i<n-1;i++){
        if(num[i]<=num[i+1]){
            c2++;
        }
    }
    if(c2==n-1){ cout<<"A";return 0;}

    cout<<"N";


}