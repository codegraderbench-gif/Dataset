#include <simplecpp>
main_program{
        char i;
        float a,b,c,d;
        cin >> a >> b >> c >> d >>i;
        if (i == 'A') cout << a+c << " "<< b+d;
        if(i== 'S') cout << a-c << " " << b-d;
        if ( i =='M') cout << a*c - b*d << " "<< b*c + a*d;
        if ( i=='D') cout << (a*c + b*d)/(c*c+d*d) <<" "<<(b*c-a*d)/(c*c+d*d);
}

