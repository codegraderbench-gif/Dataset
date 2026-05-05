int noOfDays( int m)
   {

  if ( m==1|| m==3|| m== 5|| m==7|| m==8|| m==10|| m==12)
  
  return 31;
  
  if (m== 2)
  
  return 28;
  
  if ( m== 4|| m==6|| m==9|| m==11)
  
  return 30;
  
      
  }
 int oneWeekLater( int d, int m)
{ int t;
if ( m==1|| m==3|| m== 5|| m==7|| m==8|| m==10|| m==12) t=1;
 if (m== 2)
 t=2;
 if ( m== 4|| m==6|| m==9|| m==11)
 t=3;


 if(t==1)
 {
   if (d<=24)
   return d+7;
   else 
   return 31-d;
 }
 if (t==2)
 {
  if ( d<= 21)
  return d+7;
  else 
  return 28-d;
}
if (t==3)
{
if (d<=23)
return d+7;
else 
return 30-d;
}
}