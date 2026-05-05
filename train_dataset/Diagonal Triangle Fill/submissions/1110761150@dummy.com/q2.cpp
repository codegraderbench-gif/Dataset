#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int a=1;
        int p=n;
        int j=0;
        int s=1;
        repeat(n){
                repeat(p){
                        cout<<a+(j*(j-1)/2)<<" ";
                        j--;
                a=a+s*(s-1)/2;
                s++;}
                j=0;

                p--;
                cout<<endl;
        }
}
