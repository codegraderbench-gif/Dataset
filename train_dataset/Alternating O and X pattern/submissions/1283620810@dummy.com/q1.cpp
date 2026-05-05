#include <simplecpp>
   main_program {
        int n;
        cin>>n;
        for(int row=1;row<=n;row++){
            for(int space=1;space<=row-1;space++){
                cout<<" ";
            }
            for(int i=1;i<=n-row+1;i++){
                if(i%2!=0){cout<<"O";}
                else{cout<<"X";}
            }cout<<endl;
        }    

}