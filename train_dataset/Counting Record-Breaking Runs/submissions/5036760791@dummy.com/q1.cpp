#include<simplecpp>
main_program{
        int n; cin >> n;
        float t, best;
        cin >> best;
        int abs = 1;
        for(int i=1; i<n; i++){
                cin >> t;
                if(t < best){
                   best = t;
                   abs++;
         }

 }
 cout << abs;
 }


