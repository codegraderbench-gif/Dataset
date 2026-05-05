#include<iostream>
#include<vector>
using std::vector;
using namespace std;

 void read(vector<int> &v,int N){
    int i;
    for(i=0;i<N;i++){
        cin>>v[i];
    }
}

void out(vector<int>& v,int N){
    int i;
    for(i=N-1;i<=0;i--){
        cout<<v[i];
    }
}
void sum(vector<int>& v, int x){
  for( auto p=v.begin(),q=v.end(); p!=q; ++p){
    int sum=0;
    int t=*p;
    if (t>x){
        sum =sum+t;
        cout<<sum;
    }
  }
}
int main(){
    vector<int> v;
    int N,x;
    cin>>N;
   
    read(v,N);
    cin>>x;
    out(v,N);
    sum(v,x);
}
