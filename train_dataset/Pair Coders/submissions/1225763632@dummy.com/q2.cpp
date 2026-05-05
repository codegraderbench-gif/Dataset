#include<simplecpp>
main_program{
    bool a,b,c;
    cin >> a >> b >> c;
    bool x,y,z;
    cin >> x >> y >> z;
    if((a&&x)&&(b||y)&&(c||z)){
        cout << "compatible";

    }
    else{
        cout << "not compatible";
    }

}