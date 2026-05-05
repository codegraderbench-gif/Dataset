#include<simplecpp>
int noOfDays(int m){
    int k ;
    if(m == 1||3||5||7||8||10||12 ){
        k=31;}
        else if(m == 2){k=28;}
        else k=30;
        return k;
    }
int oneWeekLater(int d, int m){
    int l;
    if (m==2 && (d >=1 && d<=21)){l=d+7;}
    else if (m==2 && d > 21){l=d-21;}
    else if ((m==1||3||5||7||8||10||12) && (d >=1 && d<=24)){l=d+7;}
    else if  ((m==1||3||5||7||8||10||12) && (d>24)){l=d-24;}
    else if ((m==4||6||9||11)&&(d>=1 && d<=23)){l=d+7;}
    else {l=d-23;}
    return l;
}