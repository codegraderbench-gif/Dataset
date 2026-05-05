int noOfDays(int m)
{
 if(m==2)
 {
  return 28;
 }
 else if(m<=7)
 {
  if(m%2!=0) return 31;
  else return 30;
 }
 else
 {
  if(m%2!=0) return 30;
  else return 31;
 }
}

int oneWeekLater(int d,int m)
{
 int count = noOfDays(m);
 if(d+7 > count)
         return (7-(count-d));
 else return d+7;
}
