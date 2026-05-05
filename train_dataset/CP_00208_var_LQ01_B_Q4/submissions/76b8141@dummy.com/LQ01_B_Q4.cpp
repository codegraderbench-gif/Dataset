#include<simplecpp>

main_program{
        long double n,r;
        cin>>n>>r;
        if (r<=n/2){
                long double p=1;
                long double cnt=0;
                repeat(r){
                        p*=(n-cnt)/(cnt + 1);
                        cnt++;
                }
                cout<<p;
        }
        else {
                long double P=1;
                long double CNT=0;
                repeat(n-r){
                        P*=(n-CNT)/(CNT + 1);
                        CNT++;
                }
                cout<<P;
        }
}

