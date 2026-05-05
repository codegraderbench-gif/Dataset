int noOfDays(int m){
if (m==1||m==3||m==5||m==7||m==8||m==10||m==12)
return 31;
if (m==2)
return 28;
if (m==4||m==6||m==9||m==11)
return 30;
}
int oneWeekLater(int d,int m){ int n=d+7;
if (m==1||m==3||m==5||m==7||m==8||m==10||m==12)
  return (n%31);
                                              
if (m==2)
  return (n%28);
            
if (m==2||m==4||m==6||m==9||m==11)
              return (n%30);                    
                             }