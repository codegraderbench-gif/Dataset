int noOfDays(int m){
    if (m == 2){
        return 28;
    }
    else if (m%2 != 0 && m <= 7){
        return 31;
    }
    else if (m <= 7){
        return 30;
    }
    else if (m%2 == 0){
        return 31;
    }
    else{
        return 30;
    }
}
int oneWeekLater(int d, int m){
    if (noOfDays(m) < d + 7){
        return (d+7 - noOfDays(m));
    }
    return d+7;
}