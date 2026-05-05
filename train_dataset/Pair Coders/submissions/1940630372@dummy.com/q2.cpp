#include <simplecpp>

main_program {
    bool p1_c,p1_d,p1_o,p2_c,p2_d,p2_o;
    bool comp = true;
    cin >> p1_c >> p1_d >> p1_o;
    cin >> p2_c >> p2_d >> p2_o;
    while (true) {
        if (!(p1_c && p2_c)) {
               comp = false;
               break;
        }
        if (!(p1_d || p2_d)) {
                comp = false;
                break;
        }
        if (!(p1_o || p2_o)) {
                comp = false;
                break;
        }
        break;
    }
    if (comp == true) cout << "compatible" << endl;
    else cout << "not compatible" << endl;
}