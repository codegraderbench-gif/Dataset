#include <simplecpp>
main_program{
        int n,count=0;
        cin >> n;

        char chn = '*',cho,ch;
        
      
        for(int i=0;i<n;i++){
                cin >>ch;
                cho=chn;
                chn = ch;
                if((chn == 'a' || chn == 'e' || chn == 'i' || chn == 'o' || chn == 'u') && (cho != 'a' && cho != 'e' && cho != 'i' && cho != 'o' && cho != 'u'))        {count ++;}
        }

        cout << count << endl;

        return 0;
}
