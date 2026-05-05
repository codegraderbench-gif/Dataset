#include<simplecpp>
main_program {
        int n, count=1;
        cin >> n;
        float prev, curr;
        cin >> curr;
for(int i=0; i<(n-1); i++) {
cin >> curr;
if(curr<prev){
        count++;
}
else count=count;
prev=curr;
}
cout << count << endl;
}