#include<simplecpp>
main_program{
    char p1, p2  ;
    cin>> p1>>p2;
    if (p1=='r' && p2 =='s'){
        cout<<"1";
            }
            else if ( p1=='s'&& p2=='r'){
                cout<<"2";
            }
            else if ( p1 == 's'&& p2=='p'){
                cout<<"1";
                }
            else if( p2 =='s'&& p1=='p'){
                cout<<"2";
            }
            else if ( p1=='r'&& p2=='p'){
                cout<<"2";
                }
            else if ( p1 =='p'&& p2=='r'){
                cout<<"1";
            }
            else if ( p1 == 'p'&& p2 =='p' ||
            p1== 'r'&& p2=='r'||
            p1=='s'&& p2=='s'){\
            cout<<"T";
            }
}