#include<simplecpp>
main_program{

int n;
cin>>n;

for(int i = 1;i<=n;i++){

    
    
    
    for(int j=1;j<=n;j++){
    if (i>j){
        cout<<" ";
    }
    else if((i+j)%2 == 0){
            cout<<"O";
        }
    else{cout<<"X";}
    }
    
    cout<<endl;
}




}