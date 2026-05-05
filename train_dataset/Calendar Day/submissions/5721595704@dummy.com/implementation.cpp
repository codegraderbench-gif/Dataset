#include <simplecpp>

int noOfDays(int m){
if(m<=7 && m>=1){
        if(m%2 == 0){
                if(m ==2){
                        return 28;
                }
                else{

                        return 30;
                }
        }
        else{
                return 31;
        }

}
else if(m<=12 & m>7){
        if(m%2 == 0){
                return 31;
        }
        else{
 return 30;
        }


}
}
int oneWeekLater(int d, int m){
        if(m<=12 && m>=1 && d>=1 && d<=31){
                                if(m<=noOfDays(m)-7){
                                        return d+7;
                                }
                                else{
                                        return 7+d-noOfDays(m);
                                }
                        }

}
