#include<simplecpp>
main_program{
    char g, c;
    int n;
    cin >> g >> c >> n;
    if(g == 'F'){
        if(c == 'B')
            cout << "H1"<<endl;
        else
            cout << "H2"<<endl;
    }
    else{
        if(c == 'M')
            cout << "H5" << endl;
        else{
            if(n <= 2)
                cout << "H3" << endl;
            else
                cout << "H4" << endl;
        }
    }
}
