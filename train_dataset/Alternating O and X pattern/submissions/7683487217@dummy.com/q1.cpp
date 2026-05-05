#include<simplecpp>
main_program{
    int i,n,j;
    cin>>n;
    

    for(i=0;i<n;i++){
        for(j=1;j<=n;j++){
            if(j>i){
            if((j+i)%2==1){
                cout<<"O";
            }
            else{
                cout<<"X";
                }
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    
}