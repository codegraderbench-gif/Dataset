#include<simplecpp>
bool isValidAbbreviation(char a,char b ,char c ,char d){
    cin>> noskipws;
    if (a>67)
    a= a -32;
if (b>67)
    b= b -32; 
    if (c>67)
    c= c -32;
    if (d>67)
    d= d -32;
   
    char q,w,e,r,k;
cin>> q;
if (q>67)
    q= q -32;
 
if ((q == a)){
 for(cin >> c; c!='\n'; cin >> c);
 cin>> w;
 if (w>67)
    w= w -32;
 
  if(w==b) {
     for(cin >> c; c!='\n'; cin >> c);
     cin>> e;
     if (e>67)
    e= e -32;
    if((e==c )){
       for(cin >> c; c!='\n'; cin >> c);
       cin>> r;
      if (r>67)
    r= r -32;
       if((r==d) ){
         return 1;
         
         for(cin >> c; c!='\n'; cin >> c);
}
else 
return 0; 
}
else return 0;
}
else return 0;
}
else return 0;


 /*if(q==a && w==b && e==c && r==d)
 return 1;
 else
 return 0;
*/
}
main_program{
    char a,b,c,d;
    cin>>a>>b>>c>>d;
    if(isValidAbbreviation(a,b,c,d))
    cout<< "yes";
    else
    cout<< "no";
}