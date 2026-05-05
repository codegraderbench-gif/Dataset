#include<simplecpp>
main_program {
        char x,y;
        int z;
        cin>>x>>y>>z;
        if(x=='F') {
                if(y=='B') {
                        if (z>=1 && z<=4) {
                                cout<<"H1";
                        }

                }
                if(y=='M') {
                        if (z>=1 && z<=3) {
                                cout<<"H2";
                        }
                }
        }
        if(x=='M') {
                if(y=='B') {
                        if (z>=1 && z<=2) {
                                cout<<"H3";
                        }
                        if (z==3 || z==4) {
                                cout <<"H4";
                        }
                }
                if (y=='M') {
                        if (z>=1 && z<=3) {
                                cout <<"H5";
                        }
                }
        }

}
