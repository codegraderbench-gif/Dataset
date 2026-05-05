#include<simplecpp>
main_program{
        int n;
        cin>>n;
        for(int i=1; i<=n; i++){
                for(int j=1; j<=n; j++){
                        if(i%2==0){
                                if(i>=j) cout<<"x";
                                else if(j%2==0) cout<<"x";
                                else cout<<"o";
                        }
                        else{
                                if(i>=j) cout<<"o";
                                else if(j%2==0) cout<<"x";
                                else cout<<"o";
                        }
                }
                cout<<endl;
        }
}
