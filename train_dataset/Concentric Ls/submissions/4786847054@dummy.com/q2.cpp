#include<simplecpp>
main_program{
        int n; cin >> n;
        for(int y=0; y<n; y++){
                for(int x=0; x<n; x++){

                int max;
                if(x>=y){max=x;}
                else{max=y;}

                if(max%2==0){cout<<"o";}
                else{cout<<"x";}

                }
                cout<<endl;
        }
}
