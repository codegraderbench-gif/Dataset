#include <simplecpp>

main_program{
    int year, d;

    cin>>year>>d;

    int sun;

    if(d == 1){
        sun = 7;
    } else if(d == 2){
        sun = 6;
    } else if(d == 3){
        sun = 5;
    } else if(d == 4){
        sun = 4;
    } else if(d == 5){
        sun = 3;
    } else if(d == 6){
        sun = 2;
    } else{
        sun = 1;
    }

    // now we know when is the first sunday;

    int days;

    

for(int month = 1; month<13; month++){

    if(month == 1){
        days = 31;
    } else if (month == 2){
            if(year%4 == 0){
                if(year%400 == 0){
                    days = 29;
                } else {
                    days = 28;
                }

            } else if(year%4 !=0) { 
                
                days = 28;
            }
    } else if (month == 3){
        days = 31;
    } else if (month == 4){
        days = 30;
    } else if (month == 5){
        days = 31;
    } else if (month == 6){
        days = 30;
    } else if (month == 7){
        days = 31;
    } else if (month == 8){
        days = 31;
    } else if (month == 9){
        days = 30;
    } else if (month == 10){
        days = 31;
    } else if (month == 11){
        days = 30;
    } else if (month == 12){
        days = 31;
    }

    cout<<"Month "<<month<<": ";
    while(sun<= days){

        cout<<sun<<" ";
        sun = sun + 7;
    }

    sun = sun -days;

    cout<<endl;

}


    
}