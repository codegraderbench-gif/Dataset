#include<simplecpp>
main_program{
    char a, b ;
    cin >> a >> b ;
    if (a == 'r' && b == 'p')
    cout<<"2";
    else if (a == 'p' && b == 'r')
    cout<<"1";
    else if (a == 'r' && b == 's')
    cout<<"1";
    else if (a == 's' && b == 'r')
    cout<<"2";
    else if (a == 's' && b == 'p')
    cout<<"1";
    else if (a == 'p' && b == 's')
    cout<<"2";
    else if (a == 'p' && b == 'p')
    cout<<"T";
    else if (a == 'r' && b == 'r')
    cout<<"T";
    else if (a == 's' && b == 's')
    cout<<"T";
}