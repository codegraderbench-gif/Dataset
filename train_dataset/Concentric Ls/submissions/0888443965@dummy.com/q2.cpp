#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
                for(int k=0;k<i+1;k++){
                    if(i%2==0){
                        cout<<"o";
                    }
                    else cout<<"x";

                }
                if(i%2==0){
                    for(int m=0;m<n-i-1;m++){
                        if(m%2==0){
                            cout<<"x";

                        }
                        else cout<<"o";

                    }
                }
                               if(i%2!=0){
                    for(int m=0;m<n-i-1;m++){
                        if(m%2==0){
                            cout<<"o";

                        }
                        else cout<<"x";


                    }
                }
                cout<<endl;
                

            }
            
        
    }
