#include<simplecpp>
main_program{
    char g;
    cin >> g;
    if(g=='F'){
        char p;
        cin >> p;
        if(p=='M')
        cout << "H2";
        else if (p=='B')
        cout << "H1";
    }
    else if(g=='M'){
        char p;
        cin >> p;
        if(p=='M')
        cout << "H5";
        else if(p=='B'){
            int y;
            cin >> y;
            if (y==1 || y==2)
            cout << "H3";
            else if (y==3 || y==4)
            cout << "H4";
        }
    }
}