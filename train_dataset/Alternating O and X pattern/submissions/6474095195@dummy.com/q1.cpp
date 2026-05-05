#include <simplecpp>
main_program{
    int n, i=0, j=0;
    cin>>n;
    for(i=1; i<=n; i++){
        for(j=1; j<=i-1; j++){
            cout<<" ";
        }
        
        for(j=1; j<=n-(i-1); j++){
            if(i%2!=0){
                if((i+j)%2==0){
                    cout<<"O";
                }
                else if((i+j)%2!=0){
                    cout<<"X";
                }
            }
            if(i%2==0){
                if((i+j)%2!=0){
                    cout<<"O";
                }
                else if((i+j)%2==0){
                    cout<<"X";
                }
            }
        }
        cout<<endl; 
    }
}