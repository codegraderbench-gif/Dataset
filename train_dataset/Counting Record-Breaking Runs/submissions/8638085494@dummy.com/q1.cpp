#include<simplecpp>
main_program{
    int n, count=1; double run=0, rec_run=0;
    cin >> n;
    cin >> run;
    rec_run=run;
    for(int i=0; i<n-1; i++){
        cin >> run;
        if(run<rec_run){
            count++;
            rec_run=run;
        }
    }
    cout << count;
}