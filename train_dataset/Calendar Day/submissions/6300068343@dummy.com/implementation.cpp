int noOfDays(int m){
    if(m==2){
        return 28;
    }else if(m==8){
        return 31;
    }else if(m%2==0){
        return 30;
    }else{
        return 31;
    }
}
int oneWeekLater(int d, int m){
    int tot=noOfDays(m);
    if(d+7>tot){
        return d+7-tot;
    }
    else{
        return d+7;
    }
}