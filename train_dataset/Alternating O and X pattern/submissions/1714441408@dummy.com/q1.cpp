#include <simplecpp>
int main (){

    int n;
    
    cin>>n;
    if(n%2==0){
    for(int i=1;i<=n;i++) {

     for(int j =0;j<=i;j++){

        cout<<" ";
     }
    
     cout<<"o";

     for(int j =i;j<i-1;j++){

        cout<<" ";
     }   
     cout<<"x";

    

     
        cout<<endl;
        }
    
     
    } 


}