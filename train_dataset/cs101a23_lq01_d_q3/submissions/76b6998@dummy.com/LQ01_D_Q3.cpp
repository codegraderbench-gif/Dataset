#include<simplecpp>
main_program{
cout << fixed;
cout.precision(3);
       
	float p=0.000,q=0.000,r=0.000,s=0.000;
 cin>>p>>q>>r>>s; 
 char k;
 cin>>k;
  if(k=='A'){cout<<p+r<<" "<<q+s;}
  else if(k=='S'){cout<<p-r<<" "<<q-s;}
  else if(k=='M'){cout<<(p*r) -(q*s)<<" "<<(p*s)+(r*q);}
  else if(k=='D'){cout<<((p*r)+(q*s))/(pow(r,2)+pow(s,2))<<" "<<((q*r)-(p*s))/(pow(r,2)+pow(s,2));}

} 
