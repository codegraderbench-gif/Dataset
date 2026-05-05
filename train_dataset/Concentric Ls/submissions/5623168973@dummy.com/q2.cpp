#include<simplecpp>

main_program{
        int n;
        cin >>n;
        char o = 'o';
        char x = 'x';
        for( int i=1; i<=n; i++){
                if(i%2==1){repeat(i){cout<<o;}}
                else{repeat(i){cout<<x;}}
                for(int odev=i-1; odev<n-1; odev++){
                        while((odev<n-1)){
                                if(odev%2==0) cout<<x;
                                else cout<<o;
                                odev=odev+1;

                        }
}
cout <<endl;
}
}
