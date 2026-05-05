#include <simplecpp>

int noOfDays(int m){
        int result;
if(m==2){
result =28;

}       else if (m==1||m==3||m==5||m==7||m==8||m==10||m==12){

result = 31;
}
else {
result = 30;
}
        return result;
};
int oneWeekLater(int d, int m){
        int result2;
        int ans;
        ans = noOfDays(m);
        if((d+7)<ans){
      result2=d+7;

        } else {

int gap;
gap = ((d+7) - ans);
result2 = gap;
        }

        return result2;

};

