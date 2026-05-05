int noOfDays(int n){

    if(n=2){
        return 28;
    }
    else if((n=1)||(n=3)||(n=5)||(n=7)||(n=8)||(n=10)||(n=12)){
        return 31;
    }
    else{
        return 30;
    }
}
int oneWeekLater(int a,int n){
    int c,b;
   return noOfDays(n);
 if(((n=1)||(n=3)||(n=5)||(n=7)||(n=8)||(n=10)||(n=12)) && (c>31)){
    b=c-31;
    return b;
 }
 else if((n=4||n=6||n=9||n=11)&&(c>31)){
    b-c-30;
    return b;
 }
 else if((n=2)&&(n>28)){
    b=c-28;
    return b;
 }
 else{
    b=c;
    return b;
 }
}