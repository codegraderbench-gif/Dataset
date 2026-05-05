#include<simplecpp>

main_program{
        int n;
        cin >> n;
        int x = 0;

        repeat(n){
                float runs;
                cin >>  runs;
                float newruns;


                if(newruns < runs){
                        x = x + 1;
                }
                newruns = runs;



        }
        cout << x;

}
