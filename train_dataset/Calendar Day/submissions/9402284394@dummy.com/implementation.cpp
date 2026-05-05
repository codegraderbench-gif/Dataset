#include<simplecpp>

void noOfDays(int m){
    if(m==1 ||m==3 || m==5 || m==7 || m==8 || m==10 || m==12) {cout<<"31";}
    else if (m==4 || m== 6 || m==9 || m==11){cout<<"30";}
    else {cout<<"28";}
}

void oneWeekLater(int d,int m){
    if((m==2) && (d<=21)){
        d=d+7;
        cout<<d;}
    if((m==1 ||m==3 || m==5 || m==7 || m==8 || m==10 || m==12) && (d<=24)) {
         d=d+7;
        cout<<d;}
        if((m==4 || m==9 ||m==6 || m==11) && (d<=23)) {
            d=d+7;
            cout<<d;}
}
