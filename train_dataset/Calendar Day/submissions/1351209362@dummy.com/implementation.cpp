#include<simplecpp>
int noOfDays(int m){
        if (m==1){
                cout<< "31"<< endl;
        }
        if (m==2){
                return 28;}
        if(m==3) {
                return 31;}
        if (m==4){
                return 30;}
        if (m==5){
                return 31;}
        if (m==6){
                return 30;}
        if (m==7){
                return 31;}
        if(m==8 ){
                return  31;}
        if(m==9){
                return 30;}
        if(m==10){
                return 31;}
        if(m==11){
                return 30;}
        if(m==12){
                return 31;}

}

int oneWeekLater ( int d, int m){
        int l = noOfDays (m);
        if ( d+7 > l){
                return d+7-l ;}
        else
                return d+7;
}
