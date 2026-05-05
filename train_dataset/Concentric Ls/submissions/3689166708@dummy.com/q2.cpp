#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int i=1;
        if(n%2==1){repeat(n){
                repeat(i){
                        if(i%2==1)
                                cout<<"o";
                        else
                                cout<<"x";
                }
                        if((n-i)%2==0)
                                repeat((n-i)/2){
                                cout<<"x"<<"o";}
                        else
                        {repeat((n-i)/2){
                                        cout<<"o"<<"x";}
                        cout<<"o";}
                        i=i+1;
                        cout<<endl;

        }
        }
        else
        {repeat(n){
                repeat(i){
                        if(i%2==1)
                                cout<<"o";
                        else
                                cout<<"x";
                }
                        if((n-i)%2==0)
                                repeat((n-i)/2){
                                cout<<"o"<<"x";}
                        else
                        {repeat((n-i)/2){
                                        cout<<"x"<<"o";}
                        cout<<"x";}
                        i=i+1;
                        cout<<endl;

        }
        }
}
