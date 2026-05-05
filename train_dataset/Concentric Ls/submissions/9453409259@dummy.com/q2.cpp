#include <simplecpp>

main_program{
        int n;
        cin>>n;

        char a='o';
        char b='x';
        char c='c';
        int y=1;

        repeat(n){


                repeat(y){
                        cout<<a;}
                if((n-y)%2==1){
                        repeat((n-y)/2){
                                cout<<b<<a;
                        } cout<< b<<endl;
                }else{repeat((n-y)/2){
                        cout<<b<<a;
                }
                cout<<endl;
                }
                y++;
                c=a;
                a=b;
                b=c;

                }
        }
