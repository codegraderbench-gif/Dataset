#include<simplecpp>

main_program{
        int n;
        cin >> n;
        int c=1;
        int run;
        cin >> run;
        int temp = run;
        int iter=1;
        while ( iter<n){
                cin >> run;
                if (run < temp ){
                        c++;
                        temp=run;
                        iter++;
                }
                else { iter++;}
        }
        cout << c << endl;
}
