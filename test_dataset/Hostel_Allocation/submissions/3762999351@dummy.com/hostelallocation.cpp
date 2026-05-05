#include<simplecpp>
main_program{
        char c1,c2;
        int i1;
        cin >> c1 >> c2 >> i1;
        if (c1=='F' && c2 =='B') cout << "H1";
        else if (c1=='F' && c2 =='M') cout << "H2";
        else if (c1=='M' && c2 =='M') cout << "H5";
        else if (c1=='M' && c2 =='B' && (i1==1 || i1 ==2)) cout << "H3";
        else if (c1=='M' && c2 =='B' && (i1==3 || i1 ==4)) cout << "H4";
}
