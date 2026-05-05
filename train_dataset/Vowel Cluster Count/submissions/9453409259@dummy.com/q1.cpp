#include <simplecpp>
main_program{

int n;
cin>> n;

char v;
cin>>v;
char s;
int cluster=0;

        if(v=='a'||v=='e'){
        cluster++;
        n--;
}
else if(v=='i'||v=='o'||v=='u'){
        cluster++;
        n--;
}else n--;
while(n>1){

cin >> s;
if(s=='a'||s=='e'){ 
        cluster++;
        n--;
}
else if(s=='i'||s=='o'||s=='u'){
        cluster++;
        n--;
}
 else{s=v;
      n--;
}

}
cout<<cluster;
}
        