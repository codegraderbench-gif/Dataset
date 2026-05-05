#include<simplecpp>
void collect(int A[],int n){
    for(int k=0;k<n;k++){
    if(k>100){
        return 0;
    }
    else {
        return max=A[k]+collect(A,k+1);
    }
    }
}
int main(){
    int n;
    cin>>n;
    int A[400];
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    maxamount=collect(A,n);
    cout<<maxamount<<endl;
    return 0;
}