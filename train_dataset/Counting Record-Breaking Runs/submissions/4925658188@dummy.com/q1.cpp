#include<simplecpp>
main_program {
        int n;
        cin>> n;
        int count=0;
        for(int r=0; r<n; r=r+2) {
                float time1=16, time2=16, ans=0;
                cin>> time1 >> time2;

                while (time2<time1)
                {       count++;
                        time2= ans;
                        if(time2< ans) ans= time2;
                     }
        }
        cout<< count << endl;
}
