int noOfDays(int m){
   if(m<=12){ 
    if(m==2) return 28;
    else if(m<=7){
        if(m%2==1) return 31;
        else return 30;
    }
    else{
        if(m%2==1) return 30;
        else return 31;
    }
   }
}

int oneWeekLater(int d,int m){
    int k=noOfDays(m);
    int j=k-d;
    if(k-d>=7) d=d+7;
    else{
        int b=7-j;
        d=b;
    } 
    return d;
}
