#include<iostream>
using namespace std;
int waystotower(int n, int k){
    if(n<3|| k<1){
        return 0;

}else{
return waystotower(n-1, k-1)+ waystotower(n-2, k)+ waystotower(n-3, k);
}
}



int main(){
    int n,k;
    cin>>n>>k;
    cout<<waystotower(n,k)<<endl;
}