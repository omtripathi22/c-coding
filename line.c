#include<stdio.h>
#include<math.h>
float distance(int a, int b, int c, int d){
    float s=sqrt((b-a)*(b-a)+(d-c)*(d-c));
    return s;
}

void straight(int x1, int x2, int x3, int y1, int y2, int y3)
{
    float ab, bc,ac;
   ac= distance(x1,x3,y1,y3);
   ab= distance(x1,x2,y1,y2);
   bc= distance(x2,x3,y2,y3);
  if(ac==ab+bc)
  {
      printf("it is straight line");
  }
  else{
    printf(" it is not straight line");
  }

}
int main()
{
    int x1,x2,x3,y1,y2,y3;
    printf("enter the value (x1,y1),(x2,y2),(x3,y3)");
    scanf("%d %d %d %d %d %d",&x1, &y1, &x2, &y2, &x3, &y3);
    straight(x1,x2,x3,y1,y2,y3);
    return 0;
}