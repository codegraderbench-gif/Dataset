#include<simplecpp>
main_program{
int n,c;
cin>>n;
c=0;
char a;
for(int i=0;i<n;i++){

cin>>a;
if (char(a)==char('a')){
    c+=1;
}
if (char(a)==char('e')){
    c+=1;
}
if (char(a)==char('i')){
    c+=1;
}
if (char(a)==char('o')){
    c+=1;
}
if (char(a)==char('u')){
    c+=1;
}
}

}
cout<<c;




}