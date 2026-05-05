#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<" ";
        }
        for(int j=i;j<=n;j++){
            cout<<"O";
        }
        
        
        cout<<endl;
    }
    
        
}