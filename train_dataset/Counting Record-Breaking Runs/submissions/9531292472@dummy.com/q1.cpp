#include<simplecpp>
main_program{
        int n, ans ;
        ans = 0;
        float timerecorded=1000;// initial high so that first one is also a record.
        cin >> n ;
        for(int i=1 ; i<=n ; i++){
                float x;
                x= timerecorded;
                cin >> timerecorded;
                if (timerecorded < x){
                        ans = ans + 1;}
                else {
                        continue;}
        }
        cout << ans << endl;
}
