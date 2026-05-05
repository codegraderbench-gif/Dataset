#include<simplecpp>
main_program{
    int numOfTimes,record=0;
    double time,shortestTime =15;
    cin >> numOfTimes;
    repeat(numOfTimes){
        cin >> time;
        if(time<shortestTime){
            record++;
            shortestTime=time;
        }
    }
    cout << record;
}