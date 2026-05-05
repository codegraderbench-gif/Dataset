#include<simplecpp>
main_program
{

        char g, d;
        int y;

        cin >> g >> d >> y;

        if (g=='F')
        {

                if (d=='B' && y>=1 && y<=4)
                {

                        cout << "H1";

                }

                else if (d=='M' && y>=1 && y<=3)
                {

                        cout << "H2";
                
                }

        }

        else if (g=='M')
        {

                if (d=='B')
                {

                        if (y==1 || y==2)
                        {

                                cout << "H3";

                        }

                        else if (y==3 || y==4)
                        {

                                cout << "H4";

                        }

                }

                else if (d=='M' && y>=1 && y<=3)
                {

                        cout << "H5";

                }

        }

}