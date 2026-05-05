#include<simplecpp>
int main() {
        int n ;
        cin>>n;
       repeat(n)        {
                int x;
                cin>>x;
                int t1=0;
                int t2=1;
                int next;
                for (int i=3;i<=20;i++) {
                        next=t1+t2;
                        t1=t2;
                        t2=next;
                        if(x==next){
                                cout<<i;
                        }

                if (x==0) {
                        cout<<"1";
                }
                }
                }
