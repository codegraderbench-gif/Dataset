#include<simplecpp>
main_program {
    char c1;cin>>c1;
    char c2;cin>>c2;
    char result;
    if (c1=='r') {
        if (c2=='r') { result='T';}
        if  (c2=='p') { result='2';}
        if (c2=='s') { result='1';}

    }
    if (c1=='p') {
        if (c2=='r') {result='1';}
        if (c2=='p') {result='T';}
        if (c2=='s') {result='2';}
}
if (c1=='s') {
    if (c2=='r') {result='2';}
    if  (c2=='p') {result='1';}
    if  (c2=='s') {result='T';}
}
cout<<result;


}