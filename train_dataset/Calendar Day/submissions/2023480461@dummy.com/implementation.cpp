int noOfDays(int m){
    if(m<=7){
        if(m%2!=0){
            return 31;
        }else if(m==2){
            return 28;
        }else{
            return 30;
        }

    }else{
        if(m%2==0){
            return 31;
        }else return 30;
    }
}

int oneWeekLater(int d, int m){
    int days = noOfDays(m);
    if(d + 7 > days){
        return d+7-days;
    }else return d+7;
}
