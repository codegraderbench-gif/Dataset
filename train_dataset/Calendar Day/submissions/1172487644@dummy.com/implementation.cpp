#include<simplecpp>

int noOfDays(int m)  {
    int a;
    if (m ==1 || 3||5||7||8||10||12){
    a=31;
    return a ;}
    else if (m==4||6||9||11){
    a=30;
    return a;
    }
    else if (m==2){
    a=28;
    return a;
    }
}

int oneWeekLater(int d, int m){
int b = noOfDays(m) - (noOfDays(m)-d -7)%noOfDays(m);
return b ; 
}

