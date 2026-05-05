int noOfDays(int m){
int jan = 31 , feb =28 , mar=31 , apr =30, may = 31 , june =30 , july = 31, aug=31 , sept = 30 , oct =31 , nov = 30 , dec = 31 ;
if (m ==1) return   jan ;
else if (m ==2) return  feb ;
else if (m ==3) return  mar ;
else if (m ==4) return  apr ;
else if (m ==5) return  may ;
else if (m ==6) return  june ;
else if (m ==7) return  july ;
else if (m ==8) return  aug ;
else if (m ==9) return  sept ;
else if (m ==10) return  oct ;
else if (m ==11) return  nov ;
else (m ==12) return  dec ;
}
int oneWeekLater(int d,int m){
if (7 + d <= noOfDays(int m) ) return  7+d ;
else return 7+d-noOfDays( int m) ;
}
