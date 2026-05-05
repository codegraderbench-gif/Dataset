
int noOfDays(int m)
{ int k;
  if(m==1)
  k=31;
  if(m==2)
  k=28;
  if(m==3)
  k=31;
  if(m==4)
  k=30;
  if(m==5)
  k=31;
  if(m==6)
  k=30;
  if(m==7)
  k=31;
  if(m==8)
  k=31;
  if(m==9)
  k=30;
  if(m==10)
  k=31;
  if(m==11)
  k=30;
  if(m==12)
  k=31;
  return k;
  }
 
 
 
 
 int oneWeekLater(int d, int m)
 { int k=d+7;
   int  n=noOfDays(m);
   if(k<=n)
   return k;
   else
   return (k-n);
   }
   