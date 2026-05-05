#include <simplecpp>
main_program  {
    int n,y;
    cin>>y>>n;

    if(1000<=y+n<=1999 || 3000<=y+n<=3999 || 4000<=y+n<=4999) {
        cout<<"2159"<<y+n;
    }
     else if (5000<=y+n<=5999 || 7000<=y+n<=7999 || 80000<=y+n<=8999) {
        cout<<"2576"<<y+n;
     }
     else  {
        cout<<"invalid";
     }

     return 0;
}