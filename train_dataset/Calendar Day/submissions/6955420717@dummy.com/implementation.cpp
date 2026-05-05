#include<simplecpp>
int noOfDays(int a){
    if(a==2){
        return 28;
    }
    if((a%2)==1 && a<8){
        return 31;
    }
    if((a%2)==0 && a>7){
        return 31;
    }
    else{
        return 30;
    }
}

int oneWeekLater(int d,int m){
    if((d+7)>noOfDays(m)){
        return ((d+7)-noOfDays(m));
    }
    return d+7;
}

