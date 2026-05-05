#include <simplecpp>

main_program{
        char g,p; int y;
        cin >> g>>p>>y;
        if ( g=='F'){
                cout << (p=='B' ? "H1":"H2");
        }
        else if (g=='M'){
                if (p=='B'){
                        cout <<( y<3 ? "H3":"H4");
                }
                else
                        cout << "H5";
        }
}
