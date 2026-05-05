#include<simplecpp>
main_program{
    float prev_time = 0 ;
    float curr_time ;
    
    int i=0 ;
    cin>> curr_time ;
    while (prev_time < curr_time){
        i++ ;
        float r = curr_time ;
        prev_time = r ;
        cin >> curr_time; 
    }
    cout<< i ;
}