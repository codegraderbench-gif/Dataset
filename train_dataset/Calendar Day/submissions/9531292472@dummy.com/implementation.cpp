int noOfDays(int m){
        int ans ;
        if (m == 1 || m==3 || m==5 || m==7 || m==8 || m==10 || m==12){
                ans= 31;}
        if (m== 4 || m==6 || m==9 || m==11){
                ans = 30;}
        if (m == 2){
                ans= 28;}
        return ans ;
}

int oneWeekLater(int d , int m){
        int ans1;
        ans1 = d +7;
        if(ans1 <= noOfDays(m)){
                return ans1;
        }
        int shift = ans1-noOfDays(m);
        return shift;
}
