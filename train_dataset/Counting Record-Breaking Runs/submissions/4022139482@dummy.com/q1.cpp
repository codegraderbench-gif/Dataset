#include<simplecpp>
main_program{
        int n;
        float t,comp=1,temp;
        cin >> n;
        cin >> t;
        temp = t;
        repeat(n-1){     
                cin >> t;
                if (t < temp){
                        comp++ ;
                        temp =t;
                }
        }
        cout << comp << endl;
}

