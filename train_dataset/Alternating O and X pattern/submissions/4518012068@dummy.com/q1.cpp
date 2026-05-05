#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=n;i>=1;i--){
        for(int j=i;j>=1;j--){
            if(i%2==0){
                if(j%2==0){
                cout<<"O";
            }
            else{
                cout<<"X";
            }
            }
            else{
            if(j%2==0){
                cout<<"X";
            }
            else{
                cout<<"O";
            }
            }
        }

            
            
    
        
        cout<<endl;
        for(int k=n-i+1;k>=1;k--){
            cout<<" ";
      
        }

    }
}
