#include<simplecpp>
main_program{
    int n;
    cin>> n;
    for(int i=1;i<=4;i++){
        for(int j=1;j<i;j++){
            cout<<" ";
        }
        for(int k=1 ; k<=n-i+1;k++){
            if((i+k)%2==0){
                cout<<"O";}
                else{
                    cout<<"X";
                }
            }
             cout<<endl;
        }
       
    }
