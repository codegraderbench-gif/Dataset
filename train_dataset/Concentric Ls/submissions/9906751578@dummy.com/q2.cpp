#include <simplecpp>

main_program{
        int n;
        cin>>n;

        for(int i=1;i<(n+1);i++){
                if(i%2==1){
                for(int j=0;j<i;j++){cout<<"o";}
                for(int k=0;k<((n-i)/2);k++){cout<<"xo";}
                if(n%2==0) cout<<"x";
                }
                else {
                for(int j=0;j<i;j++){cout<<"x";}
                for(int k=0;k<((n-i)/2);k++){cout<<"ox";}
                if (n%2!=0) cout<<"o";
                }
                cout<<endl;
        }
}
