#include<iostream>
#include<vector>
using std::vector;
using namespace std ;
int main(){ int n; cin>>n; int A[n];   //n can be atmost 100
std::vector<int> storage (n) ; std::vector<int> v1 (n) ;
for(int i=0;i<n;i++){ int p;
    cin>>p; int q=p;v1.push_back(q);
    storage.push_back(p);  A[i]=p;
 
    }
  
    
    
for(int j=0;j<n;j++){
    cout <<storage.back()<<" ";
    storage.pop_back();
}    cout<<endl;
for(int k=0;k<n;k++){
if(A[k]%2!=0){ A[k] =0;}

}

for(int m=0;m<n;m++){
cout<<A[m]<<" ";

}


}