#include <simplecpp>
main_program{
    int n;
    cin>> n;
    int count =0;
    int seq = 0;
    repeat(n){
        char v;
        cin>> v;
        if(v == 'a' || v == 'e'||v == 'i'||v == 'o'||v == 'u' ){
            count = count + 1;
            if (count>= seq){
                seq= count;
            }
        }else{
            count = 0;
        }
    }
    cout<< seq<<endl;
}