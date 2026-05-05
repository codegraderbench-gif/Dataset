#include<simplecpp>

main_program{
    int n,x=1;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
            cout<<j-1+x;
            x=j-1+x;
            

        }
        cout<<endl;

    
    }
return 0;
   

}