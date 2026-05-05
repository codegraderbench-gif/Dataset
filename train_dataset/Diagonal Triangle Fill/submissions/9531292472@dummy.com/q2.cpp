#include<simplecpp>
main_program{
        int n , diff  , ans = 01, diff2 = 02 , ans2;
        cin >> n;
        for (int i=1 ; i <= n ; i++){
                diff = i ;
                cout << ans << " ";
                ans2 = ans ;
                for (int j=n-1 ; j>=1 ; j=j-1){
                        ans = ans + diff ;
                        cout << ans << " " ;
                        diff = diff +01 ;}
        cout << endl ;
        ans = ans2 + diff2;
        diff2 = diff2 +1;
        n=n-1;

        }
}
