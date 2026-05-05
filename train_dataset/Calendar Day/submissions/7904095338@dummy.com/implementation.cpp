#include <simplecpp>

int noOfDays(int m){
 
if(m ==1){
        return 31;
    }
     
if(m ==3){
        return 31;
    }
     
if(m ==5){
        return 31;
    }
     
if(m ==7){
        return 31;
    }
     
if(m ==8){
        return 31;
    }
     
if(m ==10){
        return 31;
    }
     
if(m ==12){
        return 31;
    }
if (m ==4)   return 30 ;
if (m ==6)   return 30 ;
if (m ==9)   return 30 ;
if (m ==11)   return 30 ;
    
if (m == 2) return 28 ;


int oneWeekLater(int d, int m){
if(d+7 <= noOfDays(int m)){
    return d+7 ;
}
else return (d+7-(noOfDays(int m))) ;
}


