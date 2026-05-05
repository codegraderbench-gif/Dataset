int noOfDays(int m){
    if(m==2){
        return 28;
    }
    if(m==4 || m==6 || m==9 || m==11){
        return 30;
    }
    if(m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12){
        return 31;
    }
}

int oneWeekLater(int d,int m){
    if(d<= (noOfDays(m) - 7)){
        int a = d+7;
        return a;
    }
    else{
        int b = noOfDays(m);
        int c = 7 - (b - d);
        return c;
    }
}