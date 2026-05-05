#include<simplecpp>
int noOfDays(int m){
        int x;
        if(m==2) x=28;
        else if(m==1 || m==3||m==5||m==7||m==8||m==10||m==12) x=31;
        else x= 30;
        return(x);
}

int oneWeekLater(int d, int m){
        int z;
        int y= noOfDays(m);
        if(d+7<=y) z=d+7;
        else{
                int diff = y-d;
                z= 7-diff;
        }
        return(z);
}


