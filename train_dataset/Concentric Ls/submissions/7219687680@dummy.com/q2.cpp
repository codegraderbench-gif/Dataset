#include<simplecpp>
main_program{
        int n;
        cin>>n;
        repeat(n/2){
                for(int i=0;i<n;i++){

                        if(n%2==0){
                                repeat(2*i){
                                        cout<<"x";
                                }
                        }
                        else {
                                repeat(2*i){
                                        cout<<"o";
                                }
                        }
                        repeat((n-i)/2){
                                cout<<"o"<<"x";
                        }
                    
                    cout<<endl;
                }
        }
}



