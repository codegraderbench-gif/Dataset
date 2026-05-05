#include<simplecpp>
main_program{
    int rows;
    cin>>rows;
    int spaces=0;
    int width=rows;
    
    for (int i=1;i<=rows;i++){
        for(int j=0;j<=spaces;j++){cout<<" ";}
            for(int k=width;k>=1;k--){
                if(width%2==0){cout<<"O";}
                else{cout<<"X";}
            }
           
            width-=1;
            spaces+=1;
            cout<<endl;
        
    }


}

