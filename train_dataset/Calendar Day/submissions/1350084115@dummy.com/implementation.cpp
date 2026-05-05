#include<simplecpp>

int noOfDays(int m){
    if((m==4) && (m==6) && (m==9) && (m=11)){
        return 30;}
    if (m==2){
    return 28;}
    else return 31;

}
int oneWeekLater(int d,int m){
    if ((noOfDays(m)-d)<7){
    return (7-(noOfDays(m)-d));}
    else return (d+7);
}



