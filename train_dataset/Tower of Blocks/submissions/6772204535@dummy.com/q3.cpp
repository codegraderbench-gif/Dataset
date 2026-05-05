#include<simplecpp>
int T(int &n, int &k){
    if (n<k)return 0;
    else if (k==0){
        if(n<=1)return 0;
        else {
            
        }
        
    }
    else if (n==k)return 1;
    return T(n-1,k-1)+T(n-2,k)+T(n-3,k);
}
main_program{
    int n,k;
    cin>>n>>k;
    cout<<T(n,k);
}