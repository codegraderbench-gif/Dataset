#include<simplecpp>
main_program{
        int n;
        cin>>n;
        char ch1='0',ch2='x';
        int k=1,l=n;
        if(l%2!=0){
                int m=(l-1)/2;
        while(m>=0){
                if(m==0){
                        repeat(k){
                                cout<<ch1;
                        }
                        cout<<endl;
                        break;
                }
                else{
                repeat(k){
                        cout<<ch1;
                }
                repeat(m){
                        cout<<ch2<<ch1;
                }
                cout<<endl;
                repeat(k){
                        cout<<ch2;
                }
                repeat(m){
                        cout<<ch2<<ch1;
                }
                cout<<endl;
                k=k+2;
                m=m-1;
                }
        }
        }
        else{
        int p=2,a=n/2;
        repeat(a){
                cout<<ch1<<ch2;
        }
        cout<<endl;
        a--;
while(a>=0){
                if(a==0){
                        repeat(p){
                                cout<<ch2;
                        }
                        cout<<endl;
                        break;
                }
                else{
        repeat(p){
                cout<<ch2;
        }
        repeat(a){
                cout<<ch1<<ch2;
        }
        cout<<endl;
        repeat(p){
                cout<<ch1;
        }
        repeat(a){
                cout<<ch1<<ch2;
        }
        cout<<endl;
        a--;
        p=p+2;
                }
        }
        }

}

