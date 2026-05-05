#include<simplecpp>
main_program
{
int y,d,t;
cin>>y>>d;
t=d;
int d1=1;
if(y%4!=0)
{
 
  while(t<7)
	 { t=t+1;
	 d1=d1+1;}
//cout<<d1;
int k=d1;
cout<<"Month 1: ";
while(k<=31)
{	cout<<k<<" ";
k=k+7;}
cout<<endl<<"Month 2: ";
int d=0;
while(k!=31)
{	k=k-1;
	d=d+1;}
while(d<=28)
{       cout<<d<<" ";
d=d+7;}
int e=0;
while(d!=28)
{       d=d-1;
        e=e+1;}
cout<<endl<<"Month 3: ";
while(e<=31)
{       cout<<e<<" ";
e=e+7;}
int f=0;
while(e!=31)
{       e=e-1;
        f=f+1;}
cout<<endl<<"Month 4: ";
while(f<=30)
{       cout<<f<<" ";
f=f+7;}
int t=f;
int g=0;
while(t!=30)
{      t =t-1;
        g=g+1;}
cout<<endl<<"Month 5: ";
while(g<=31)
{       cout<<g<<" ";
g=g+7;}
t=g;
int cnt =0;

while(t!=31)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 6: ";
while(cnt<=31)
{       cout<<cnt<<" ";
cnt=cnt+7;}
t=cnt;
 cnt =0;

while(t!=30)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 7: ";
while(cnt<=31)
{       cout<<cnt<<" ";
cnt=cnt+7;}
t=cnt;
 cnt =0;

while(t!=31)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 8: ";
while(cnt<=31)
{       cout<<cnt<<" ";
cnt=cnt+7;}
t=cnt;
 cnt =0;

while(t!=31)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 9: ";
while(cnt<=30)
{       cout<<cnt<<" ";
cnt=cnt+7;}
t=cnt;
 cnt =0;

while(t!=30)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 10: ";
while(cnt<=31)
{       cout<<cnt<<" ";
cnt=cnt+7;}
t=cnt;
 cnt =0;

while(t!=31)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 11: ";
while(cnt<=30)
{       cout<<cnt<<" ";
cnt=cnt+7;}

t=cnt;
 cnt =0;

while(t!=30)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 12: ";
while(cnt<=31)
{       cout<<cnt<<" ";
cnt=cnt+7;}



}
else
{
d1=1;	t=d;
//leap
while(t<7)
         { t=t+1;
         d1=d1+1;}
//cout<<d1;
int k=d1;
cout<<"Month 1: ";
while(k<=31)
{       cout<<k<<" ";
k=k+7;}
cout<<endl<<"Month 2: ";
int d=0;
while(k!=31)
{       k=k-1;
        d=d+1;}
while(d<=29)
{       cout<<d<<" ";
d=d+7;}
int e=0;
while(d!=29)
{       d=d-1;
        e=e+1;}
cout<<endl<<"Month 3: ";
while(e<=31)
{       cout<<e<<" ";
e=e+7;}
int f=0;
while(e!=31)
{       e=e-1;
        f=f+1;}
cout<<endl<<"Month 4: ";
while(f<=30)
{       cout<<f<<" ";
f=f+7;}
int t=f;
int g=0;
while(t!=30)
{      t =t-1;
        g=g+1;}
cout<<endl<<"Month 5: ";
while(g<=31)
{       cout<<g<<" ";
g=g+7;}
t=g;
int cnt =0;

while(t!=31)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 6: ";
while(cnt<=31)
{       cout<<cnt<<" ";
cnt=cnt+7;}
t=cnt;
 cnt =0;

while(t!=30)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 7: ";
while(cnt<=31)
{       cout<<cnt<<" ";
cnt=cnt+7;}
t=cnt;
 cnt =0;

while(t!=31)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 8: ";
while(cnt<=31)
{       cout<<cnt<<" ";
cnt=cnt+7;}
t=cnt;
 cnt =0;

while(t!=31)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 9: ";
while(cnt<=30)
{       cout<<cnt<<" ";
cnt=cnt+7;}
t=cnt;
 cnt =0;

      
while(t!=30)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 10: ";
while(cnt<=31)
{       cout<<cnt<<" ";
cnt=cnt+7;}
t=cnt;
 cnt =0;

while(t!=31)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 11: ";
while(cnt<=30)
{       cout<<cnt<<" ";
cnt=cnt+7;}

t=cnt;
 cnt =0;

while(t!=30)
{       t=t-1;
        cnt=cnt+1;}
cout<<endl<<"Month 12: ";
while(cnt<=31)
{       cout<<cnt<<" ";
cnt=cnt+7;}



}


}
