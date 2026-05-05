#include<simplecpp>
main_program{
    int n1, n2, s, c;
    cin >> n1;
    cin >> n2;
    s= n1+n2;
    c= s/1000;
    if (c==1 || c==3 || c==4) {
        cout << "2159" << s << endl;
    }
    if (c==5|| c==7 || c==8) {
        cout << "2576" << s << endl;
    }
    if (c==0|| c==2 || c==6 || c==9) {
        cout << "invalid" << endl;
    }
}