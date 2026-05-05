#include<simplecpp>
float srt(float input_number){
    float x;
    x = input_number;
    repeat(100){
        x =((x+ input_number/x)/2 );
    }
    cout.precision(3);
    return (x);
}
main_program{
    float input_number;
    cin>>input_number;
    srt(input_number);
}