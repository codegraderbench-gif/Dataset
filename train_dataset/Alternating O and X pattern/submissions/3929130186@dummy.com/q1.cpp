#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int i=n;
    repeat(n){
        
        if(i%2==0){
            repeat(i/2){
                cout<<"OX";
            }
            
            cout<<endl;
            
            
        }
        if(i%2!=0){
            repeat(i/2){
                cout<<"OX";
            }
            cout<<"O"<<endl;
            
        }
        i=i-1;





    }








}