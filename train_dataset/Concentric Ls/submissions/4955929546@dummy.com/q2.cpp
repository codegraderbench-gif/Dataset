#include<simplecpp>
main_program{
        int n;
        cin>>n;
        for(int i=1;i<=n; i++){
                if(i%2==0)
                        repeat(i){
                                cout<<"x";
                        }
                else{
                        repeat(i){
                                cout<<"o";
                        }
                }
                for(int j=i+1; j<=n; j++){
                        if(j%2==0)
                                cout<<"x";
                        else
                                cout<<"o";
                }
                cout<<endl;
        }
}
