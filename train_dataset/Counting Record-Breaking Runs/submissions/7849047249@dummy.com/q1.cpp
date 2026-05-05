#include <simplecpp>

main_program{
    int n;
    cin >> n;
    int recordBreaks = 0;
    double lowestTime = 9999999.0;
    repeat(n){
        float currentTime;
        cin >> currentTime;
        if(currentTime < lowestTime){
            recordBreaks++;
            lowestTime = currentTime;
        }
    }
    cout << recordBreaks;
}