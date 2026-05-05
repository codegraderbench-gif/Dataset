#include<simplecpp>
main_program{
        char c;
        cin >> c;
        if(c=='F'){
        char p;
        cin >> p;
        if(p=='B'){
                cout << "H1" ;
        }
        if(p=='M'){
                cout << "H2";
        }

        }
        if(c=='M'){
                char p;
                cin >> p;
        if(p=='B'){
                int n;
                cin >> n;
                if (p=='B'&&(n==1||n==2)){
                        cout << "H3";
                }
                if(p=='B' && (n==3||n==4)){
                        cout << "H4" ;
                }
        }
if(p=='M'){
        cout << "H5";
        }
        }
}