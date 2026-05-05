int noOfDays(int m)
{ int z;
if (m==1 ||m==3||m==5 ||m==7||m==8||m==10||m==12)
         z= 31;
  else if (m==2)
   z=28;
   else if (m==4||m==6||m==9||m==11)
   z=30;
   return z;       }
   
 int oneWeekLater (int d,int m)
   {int z;
   z=noOfDays(m);
   if (z==28 && d>21)
    d=7-(z-d);
    else if (z==31 && d>24)
    d=7-(z-d);
    else if (z==30 && d>23)
    d=7-(z-d);
    else d=d+7;
    return d ; 
      }