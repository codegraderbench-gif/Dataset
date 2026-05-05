#include<simplecpp>
main_program{
        char x , y;
        cin >> x >> y;
        if ( x == y){cout<<"T"<<endl;}
        else if (x == 'r'&& y=='p') cout <<"2";
        else if (y == 'r'&& x=='p') cout <<"1";
        else if (x == 'r'&& y=='s') cout <<"1";
        else if (x == 's'&& y=='r') cout <<"2";
        else if (x == 'p'&& y=='s') cout <<"2";
        else if (y == 'p'&& x=='s') cout <<"2";
}
