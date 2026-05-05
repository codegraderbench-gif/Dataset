#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        
        repeat(i){cout<<" ";}
        for (int j=1; j<=n-i;j++){
            if(j%2==1){cout<<"O";}
            else if(j%2==0){cout<<"X";}
        }
        cout<<endl;
    }
}