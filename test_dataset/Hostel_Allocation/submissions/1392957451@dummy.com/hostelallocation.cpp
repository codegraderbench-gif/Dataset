#include<simplecpp>
   main_program  {char g,d;
   int y;cin>>g;cin>>d;
       if(g=='M'){cin>>y;
       if(d=='B'){if(y==1||y==2) cout<<"H3"<<endl;
                   else if (y==3||y==4) cout<<"H4"<<endl;
                    }
             else if(d=='M') cout<<"H5"<<endl;       }
        else if (g=='F'){if(d=='B') cout<<"H1"<<endl;
        else if(d=='M') cout<<"H2"<<endl;}    


   }