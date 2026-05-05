#include<simplecpp>
void fun(int n,int row){
    if(n==0){
        return;
    }
    if(row%2!=0){
        for(int i=1;i<=row;i++){
            cout<<'o';
        }
        for(int j=row+1;j<=n;j++){
            if(j%2==0){
                cout<<'x';
            }
            else{
                cout<<'o';
            }
        }
    }
    else{
        for(int i=1;i<=row;i++){
            cout<<'x';
        }
        for(int j=row+1;j<=n;j++){
            if(j%2!=0){
                cout<<'o';
            }
            else{
                cout<<'x';
            }
        }
    }
    cout<<endl;
}
main_program{
    int n;
    cin>>n;
    for(int s=1;s<=n;s++){
        fun(n,s);
    }

}