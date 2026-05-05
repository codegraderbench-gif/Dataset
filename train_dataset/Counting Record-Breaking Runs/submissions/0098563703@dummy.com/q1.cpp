#include <simplecpp>
main_program{
int n=0;
float N=0;
float FIRST=0;
int count=1;

cin >> n;
cin >> FIRST;

repeat(n-1){
    cin >> N;
    if(N<FIRST){
        count = count + 1;
    }
    else continue;
}
cout << count << endl;
}