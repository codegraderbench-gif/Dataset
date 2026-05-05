#include<simplecpp>
main_program{
int n;
cin>>n;
int c;
c=0;
for(int row=1;row<n+1;row++){
if(c%2==0){
repeat(row){
cout<<"o";
c=1;
}
}
else{
    repeat(row){
        cout<<"x";
        c=0;
    }
    }
for(int p=0;p<n-row;p++){
    if(c%2==0){
        cout<<"o";
        c=1;
    }
    else{
    cout<<"x";
    c=0;
    }
}
if (c==0){
    c=1;
}
else{
    c=0;
}
cout<<"\n";
}
}






























