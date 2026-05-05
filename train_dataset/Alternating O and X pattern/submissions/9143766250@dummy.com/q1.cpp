#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
     for(int k=0;k<i;k++){
        cout<<" ";
                }
    for(int j=n-i;j>0;j--){
        if(j%2==0){
            cout<<"X";
        }else{
            cout<<"O";
        }
    }
        cout<<endl;}
    }
