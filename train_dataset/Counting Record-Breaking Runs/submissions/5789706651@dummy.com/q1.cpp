#include<simplecpp>

main_program{
        int n, count, a;
        cin >> n;
        float t, y;
        cin >> t;
        y=t;count=1;
        a=n-1;
        repeat(a){
                float tem;
                cin >> tem;
                if(tem<y){
                        y=tem;
                        count=count+1;
                }
        }
        cout << count << endl;
}
