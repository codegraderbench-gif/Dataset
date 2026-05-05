#include<simplecpp>

main_program{
    int n;
   
    cin>>n;
    for(int i=1;i<=n;i++){
     for( int k=0;k<n;k++){
        cout<<" ";
     }
       
        
        for(int j=i;j<=n;j++){
         if((i+j)%2==0)
         cout<<"o";
         
         else
         cout<<"x";
        }
cout<<endl;
    }
}