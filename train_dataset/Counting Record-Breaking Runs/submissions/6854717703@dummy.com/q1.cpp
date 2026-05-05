#include<simplecpp>
main_program{
        int n,m=1;
        double prevt, nextt;
        cin>> n;
        cin>>prevt;
        while(n>=2){
                cin>> nextt;
                n = n-1;
                if(nextt<prevt){
                        m = m+1;
                }
                prevt = nextt;
                }
        cout<< m;
}