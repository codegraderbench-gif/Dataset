#include<simplecpp>
main_program{
        int n;
        float t1,t2;
        int c = 0;
        cin >> n;
        cin >> t1;
        for(int i = 0; i<(n-1); i++){
                cin >> t2;
                if(t2 < t1){
                        c++;
                }
                t1 = t2;
        }
        cout << c+1 << endl;
}
