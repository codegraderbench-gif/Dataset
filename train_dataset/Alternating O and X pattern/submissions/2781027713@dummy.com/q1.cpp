#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j =1;j<=n;j++){
            if(j>=i){
                if((i%2!=0)&&(j%2==0)){
                    cout<<"X";
                }
                else if((i%2==0)&&(j%2!=0)){
                    cout<<"X";
                }
                else{
                    cout<<"O";
                }
            }
            else{
                cout<<" ";
            }
        }
        cout<<"\n";
    }
}