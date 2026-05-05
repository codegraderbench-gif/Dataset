#include <simplecpp>

main_program{
        int n;
        cin>>n;
        int m=1;
        char c='o';
        repeat(n){
                repeat(m){
                        cout<<c;
                }
                char store=c;
                repeat(n-m){
                        if(c=='o'){
                                c='x';
                        }else{
                                c='o';
                        }
                        cout<<c;
                }
                if(store=='o'){
                        c='x';
                }else{
                        c='o';
                }
                m++;
                cout<<endl;
        }
}
