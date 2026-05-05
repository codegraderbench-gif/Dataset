int noOfDays(int n){
    if(n==2){
        return 28;
    }else if((n==1) || (n==3) || (n==5) || (n==7) || (n==8) || (n==10) || (n==12) ){
        return 31;
    }else{
        return 30;
    }
}

int oneWeekLater(int day, int month){
    if ((noOfDays(month)-day) >= 7){
        return day+7;
    }else{
        return 7-(noOfDays(month)-day);
    }
}