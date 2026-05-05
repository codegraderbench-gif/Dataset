#include <simplecpp>
main_program {
    int n,c1,c2,c3,c;
    c1=0;
    c2=0;
    c3=0;
    cin >> n;
    repeat (n) {
        cin >> c;
        if ( c == '(') {
            c1 += 1;
        }
        if (c3>= 0){
            c3+=1;
        }
    }
        if (c == ')') {
        c2 += 1;
         if (c3>=0){
            c3-=1;
    }
    }

        int a=c1 -c2;
        if (c3 ==0) {
            cout << "VALID"<<" ";
        }
        else {
            cout << "INVALID"<< " ";
        }
        cout << a;
        
    }

    