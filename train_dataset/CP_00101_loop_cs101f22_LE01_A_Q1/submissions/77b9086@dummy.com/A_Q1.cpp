#include <simplecpp>
main_program{
 int n;
 float x,a;
 cin>>a>>x>>n;
 float f=0
for(int i=1;i<=n;i++){
  f=pow(x-a,i-1)*sin(a);
}
