#include<simplecpp>

int noOfDays(int m){
        int jan=31, feb=28, mar=31, apr=30, may=31, jun=30;
        int jul=31, aug=31, sep=30, oct=31, nov=30, dec=31;
        if((m==1)){
                return jan;
        }
        else if((m==2)){
                return feb;
        }
        else if((m==3)){
                return mar;
        }
        else if((m==4)){
                return apr;
        }
        else if((m==5)){
                return may;
        }
        else if((m==6)){
                return jun;
        }
        else if((m==7)){
                return jul;
        }
        else if((m==8)){
                return aug;
        }
        else if((m==9)){
                return sep;
        }
        else if((m==10)){
                return oct;
        }
        else if((m==11)){
                return nov;
        }
        else if((m==12)){
                return dec;
        }
}

int oneWeekLater(int d, int m){
        int jan=31, feb=28, mar=31, apr=30, may=31, jun=30;
        int jul=31, aug=31, sep=30, oct=31, nov=30, dec=31;
        int newd;
        if((m==1)){
               newd=d+7;
               if(newd>jan){
                       newd=newd-jan;
               }
        }
        else if((m==2)){
               newd=d+7;
               if(newd>feb){
                       newd=newd-feb;
               }
        }
        else if((m==3)){
               newd=d+7;
               if(newd>mar){
                       newd=newd-mar;
               }
        }
        else if((m==4)){
               newd=d+7;
               if(newd>apr){
                       newd=newd-apr;
               }
        }
        else if((m==5)){
               newd=d+7;
               if(newd>may){
                       newd=newd-may;
               }
        }
        else if((m==6)){
               newd=d+7;
               if(newd>jun){
                       newd=newd-jun;
               }
        }
        else if((m==7)){
               newd=d+7;
               if(newd>jul){
                       newd=newd-jul;
               }
        }
        else if((m==8)){
               newd=d+7;
               if(newd>aug){
                       newd=newd-aug;
               }
        }
        else if((m==9)){
               newd=d+7;
               if(newd>sep){
                       newd=newd-sep;
               }
        }
        else if((m==10)){
               newd=d+7;
               if(newd>oct){
                       newd=newd-oct;
               }
        }
        else if((m==11)){
               newd=d+7;
               if(newd>nov){
                       newd=newd-nov;
               }
        }
        else if((m==12)){
               newd=d+7;
               if(newd>dec){
                       newd=newd-dec;
               }
        }
        return newd;

}
