#include<simplecpp>
main_program{  
       char input;cin>>input;
       if(input=='F'){
             char input;cin>>input;
             if(input=='B'){
                         int y;cin>>y;
                       cout<<"H1";
             }
             else if(input=='M') {int y;cin>>y;cout<<"H2";}
       }
       else if(input=='M'){char input;cin>>input;
                            if(input=='B'){ int y;cin>>y;
                            if(y==1 ||y==2) cout<<"H3";
                            else if(y==3 ||y==4) cout<<"H4";}
                            else if(input=='M'){ int y;cin>>y;
                                                    cout<<"H5";        }
                          
             
       }
}