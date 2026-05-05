#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i =1;i<=n;i++){ cout<<endl;
        for(int j=1;j<i;j++){
            cout<<" ";
        }
        for(int k=0;k<n-i+1;k++){
            if(k%2==0){
                cout<<"O";
            }
            else {cout<<"X";}
        }
    }
}