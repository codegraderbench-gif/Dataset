#include<simplecpp>;
char isValidAbbreviation(char a1,char a2,char a3,char a4){
if(a1<='Z'&&a1>='A'){
    a1 = a1 -('A'-'a');
}
if(a2<='Z'&&a2>='A'){
    a2 = a2 -('A'-'a');
}
if(a3<='Z'&&a3>='A'){
    a3 = a3 -('A'-'a');
}
if(a4<='Z'&&a4>='A'){
    a4 = a4 -('A'-'a');
}
int r1=0;
char w1;
    cin>>w1;
    if(w1==a1||w1== a1 + 'A'-'a'){
      r1=1;
    }

for (int i=0;i>=0;i++){
    char w;
    cin>>w;
    if (w =='\n'){
        break;
    }
}
int r2=0;
char w2;
    cin>>w2;
    if(w2==a2||w2== a2 + 'A'-'a'){
      r2=1;
    }
for (int i=0;i>=0;i++){
    char w;
    cin>>w;
    if (w =='\n'){
        break;
    }
}


int r3=0;
char w3;
    cin>>w3;
    if(w3==a3||w3== a3 + 'A'-'a'){
      r3=1;
    }
for (int i=0;i>=0;i++){
    char w;
    cin>>w;
    if (w =='\n'){
        break;
                                                                                                                                                                                          31,1          Top

  }
}


int r4=0;
char w4;
    cin>>w4;
    if(w4==a4||w4== a4 + 'A'-'a'){
      r4=1;
    }
for (int i=0;i>=0;i++){
    char w;
    cin>>w;
    if (w =='\n'){
        break;
    }
}

int ans=0;
if(r1==1&&r2==1&&r3==1&&r4==1){
ans =1;
}
else {
    ans=0;
}

return ans ;
}





main_program{
    char a1;
    char a2;
    char a3;
    char a4;
    cin>>a1>>a2>>a3>>a4;



int value = isValidAbbreviation(a1,a2,a3,a4);

if(value == 1){
    cout<<"yes";
}
if(value==0){
    cout<<"no";
}

}
                                                                                                                                                                                          101,1         Bot

