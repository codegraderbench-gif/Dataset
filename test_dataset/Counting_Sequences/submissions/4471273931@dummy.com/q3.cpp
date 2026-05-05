#include <iostream>
using namespace std;
int countSeq(int i, int j){

    
if (i==0||j==0){
    return 0;
}
else if(j==1&&i>0){
   return i;
   
}
else if(i==1&&j>0){
    return 1;
}
int a;
a = countSeq((i-1),j)+countSeq(i,(j-1));

return a;
}
int main(){
    int n,k;
    cin>>n; 
    cin>>k;
cout<<countSeq(n,k);

}