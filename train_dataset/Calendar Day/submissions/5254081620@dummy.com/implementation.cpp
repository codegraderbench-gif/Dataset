int noOfDays(int m){
        if(m==1||m==3||m==5||m==7||m==8||m==10||m==12){
                return 31;
        }
        else if (m==4||m==6||m==9||m==11){
                return 30;
        }
        else {
                return 28;
        }
}
int oneWeekLater(int d, int m){
        int x=noOfDays(m);
        if((x-d)>=7){
                return (d+7);
        }
        else{
                return (7-x+d);
        }
}

