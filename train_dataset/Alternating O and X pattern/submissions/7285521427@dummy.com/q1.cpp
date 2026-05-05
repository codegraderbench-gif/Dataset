#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int k=n;
    int m=k;
    
    char o='O';
    char x='X';
    for(int i=0;i<n;i++){
        while(k>0){
            if(k>0){
                cout<<o;
                k--;
            }
            if(k>0){
                cout<<x;
                k--;
            }
            
        }cout<<endl;
        
        k=m-1;
            m--;
            repeat(n-m){
                cout<<" ";
            }

    }


}