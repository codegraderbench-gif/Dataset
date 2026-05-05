#include <iostream>
using namespace std;
int countBinarystring(int n,int k,int prev){
    if(k<0) return 0;
    if (n==0) return (k==0) ? 1:0;

    if (prev==1);
    return countBinarystring(n-1,k,0);
    return countBinarystring(n-1,k,0) + countBinarystring(n-1,k-1,1);

}
int main(){
    int n,k;
    cin>>n,k;
    int result=countBinarystring(n,k,0);
    cout<<result<<endl;
    return 0;

}