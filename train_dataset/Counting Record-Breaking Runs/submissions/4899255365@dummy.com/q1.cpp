#include<simplecpp>
main_program {
long unsigned int n;
cin >> n;
long unsigned int count=1;
float record,input;
cin >> record;
for(int i=1;i<=(n-1);i++) {
   cin >> input;
   if(input<record) {
    record=input;
    count=count+1;
   }
}
cout << count;
}
