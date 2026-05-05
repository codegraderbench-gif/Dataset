#include<simplecpp>
int f(int &a,int &b , int n){
    int count =1;
    if(a!=1&&b!=n+1){
        for(int i=1;i<=n;i++){
            int m=i;
            i=1;
            for(int j=i;j<=m && j>0;){
                if(i==a && j==b) return count;
                count++;
                j--;i++;
            }
            i=m;
        }
    }
};
main_program{
    int n;cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
            if (f(i,j,n)<10){
                cout<<"0"<<f(i,j,n)<<" ";
            }else{
                cout<<f(i,j,n)<<" ";
            }
        }
        cout<<endl;
    }
}