#include <simplecpp>
main_program{
int n;
cin>>n;
float times;
int currtime;
int result=1;
repeat(n){
        cin>>times;
        currtime=times;
        if (currtime<times){
                result+=1;
        }

}

cout<< result;

}


