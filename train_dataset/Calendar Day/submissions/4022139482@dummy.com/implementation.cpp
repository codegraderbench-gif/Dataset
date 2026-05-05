int noOfDays(int m){
        if(m==1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12){
                m = 31;
                return m;
        }
        else if (m==4 || m==6 || m==9 || m==11){
                m=30;
                return m;
        }
        else if (m==2){
                m= 28;
                return m;
        }
}

int oneWeekLater(int d, int m){
        if ((d+7)> noOfDays(m)){
                int temp;
                temp = (d+7)-(noOfDays(m));
                return temp;
        }
        else {
            int temp;
            temp = d+7;
            return temp;
        }
}
