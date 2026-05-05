#include<simplecpp>
main_program{
        int n;
        cin>>n;
        for(int i=1; i<=n; i++){
                int l=1;
                        if(i%2==1){
                                repeat(i){
                                        cout<<"o"<<" ";
                                        l++;
                                }
                                while(l<=n){
                                        if(l%2==0)cout<<"x"<<" ";
                                        else cout<<"o" <<" ";
                                        l++;
                                }
                        }
                        else{
                                repeat(i){
                                        cout<<"x"<<" ";
                                        l++;
                                }
                                while(l<=n){
                                        if(l%2==0)cout<<"x"<<" ";
                                        else cout<<"o" <<" ";
                                        l++;
                                }
                        }
                        cout<<endl;
        }
}
~                                                                                                                                                                                                           
                   