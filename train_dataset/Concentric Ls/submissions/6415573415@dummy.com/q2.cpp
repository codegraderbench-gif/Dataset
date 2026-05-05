#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int i=1;
        int j=1;
        for(i=1;i<=n,i++){
                for(j=1;j<=n,j++){
                        if(i%2!=0){
                                repeat(i){
                                        cout<<"o";
                                }else{
                                        repeat(i){
                                        cout<<"x";
                                }
                        }
                        repeat(n-i){
                        if(j%2!=0){
                                cout<<"o";
                        }else{
                                cout<<"x";
                        }
                        }
                        }
                        cout<<endl;
                }
        }
}
                        
