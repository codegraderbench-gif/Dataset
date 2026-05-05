//Including simplecpp in our program
#include<simplecpp>


//Creating a function to determine no. of days in a month
int noOfDays(int m){
//Writing a condition for months with 31 days
    if(m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12){
        return m = 31;  
    }
    //Writing a condition for months with 30 days
    else if(m == 4 || m == 6 || m == 9 || m == 11){
    return m = 30;
    }
    //Writing a condition for February
    else if(m == 2){
        return m = 28;
    }
}

//Writing a function to return the date after 1 week has passed
int oneWeekLater(int d, int m){
    //Writing a condition for months with 31 days
    if(noOfDays(m) == 31){
        if(d > 24){
            return m = 7 + d - 31;
        }
        else return d+7;

    }
    //Writing a condition for months with 30 days
    else if(noOfDays(m) == 30){
        if(d > 23){
            return m = 7 + d - 30;
        }
        else return d+7;
        
    }
    //Writing a condition for February
    else if(noOfDays(m) == 28){
        if(d > 21){
            return m = 7 + d - 28;
        }
        else return d+7;
        
    }
    



}