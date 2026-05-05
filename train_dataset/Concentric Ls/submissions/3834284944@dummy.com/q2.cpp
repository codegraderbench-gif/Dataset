#include<simplecpp>
main_program{
        int n;
        cin >> n;
        for(int i=1;i<=n;i++){
                if(i%2==1){
                        repeat(i){
                                cout<<"o";}
                        int j=1;
                        repeat(n-i){
                                if(j%2==1){
                                        cout<<"x";}
                                else{
                                        cout<<"o";}
                                j++;
                        }
                }
                else{
                         repeat(i){
                                cout<<"x";}
                        int j=1;
                        repeat(n-i){
                                if(j%2==1){
                                        cout<<"o";}
                                else{
                                        cout<<"x";}
                                j++;
                        }
                }
                cout<<endl;
        }
}
