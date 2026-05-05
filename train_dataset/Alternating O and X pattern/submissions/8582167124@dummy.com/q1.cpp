#include<simplecpp>
main_program{
    int n,i,j;
    cin >>n;
    for(i=1;i<=n;i++){
        repeat(i-1){cout<<" ";}

      for(j=1;j<=n;j++){
        if(j<i && i!=1){continue;}

        if(pow(-1,j+i)>0 ){
            cout<<"O";
            }
        else cout<<"X";
 
        
      
        }
         cout<<endl;
    }
        
       
    }


