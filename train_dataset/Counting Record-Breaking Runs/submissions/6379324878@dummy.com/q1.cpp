#include<simplecpp>
main_program{
        int n;
        cin >> n;
        float rec,time;
        cin >> time;
        rec=time;
        int c=1;
        for(int i=1; i<n; i++){
                cin >> time;
                if (time<rec){
                        c++;
                        rec=time;
                }
        }
        cout << c;
}
