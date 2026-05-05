#include<iostream>
#include <vector>
using namespace std;
int main(){
int n;
cin>>n;
std::vector <int> a;
for (int i=0;i<n;i++){
    int y;
    cin>>y;
    a.push_back(y);
}
int x;
cin>>x;
int sum=0;
for (int i=0;i<n;i++){
    if (a[i]>x){
        sum+=a[i];
    }
}
for (auto i=a.end()-1;i>=a.begin();i--){
    cout<< *i<<" ";

}
cout<<endl<<sum;
    return 0;
}