#include<simplecpp>
main_program{
    char c,d;
    cin>>c>>d;
    if( c=='p'&& d=='p'|| c=='s'&&d=='s'|| c=='r'&& d=='r')
    cout<<"T";
    if( c=='r'&& d=='p' || c=='s' && c=='r' || c=='p'&& c=='s')
    cout<<"2";
    if( c=='s'&& d=='p'|| c=='r' && c=='s'|| c=='s'&& c=='p')
    cout<<"1";

}