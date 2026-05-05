#include<simplecpp>
main_program {
    char g,F,M,c,B;
    int y;
    cin >> g >> c >>y;
    if(g == 'F' ){
        if ( c == 'B') {
            cout << "H1" << endl;
        } else {
            cout <<"H2"<<endl;
        }
    }
    if (g =='M') {
        if ( c =='B'&& (y==1 || y==2)) {
            cout << "H3"<< endl;
        }
        else if ( c== 'B'&& (y== 3 || y== 4)) {
            cout <<"H4"<<endl;
        } else 
        cout<<"H5"<<endl;
    }
       
}
