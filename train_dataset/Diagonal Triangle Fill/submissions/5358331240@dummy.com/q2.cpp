#include<simplecpp>

main_program{
        int n;
        cin>>n;

        int N;
        N=n;


        while(n>0){
                n--;
        int print = ((N-n)*(N-n) + (N-n))/2;
        int i = n;
        int add = N-n;

                while(i>=0){
                i--;



                        if(print<10){
                        cout<<'0'<<print<<' ';
                        }
                        else{
                        cout<<print<<' ';
                        }


                print = print + add;
                add++;


                }

                cout<<endl;
        }
}
