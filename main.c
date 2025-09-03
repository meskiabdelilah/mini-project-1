#include <stdio.h>

int main()
{
     float num1,num2,num3,num4,num5;
     float totalNote,moyenne;
     float max,min;

  printf("entre le premeire notes:");
   scanf("%f",&num1);
  printf("entre le deuxieme notes::");
   scanf("%f",&num2);
  printf("entre le troixieme notes::");
   scanf("%f",&num3);
  printf("entre le quatrieme notes::");
   scanf("%f",&num4);
  printf("entre le sanqueieme notes:");
   scanf("%f",&num5);

     totalNote=num1+num2+num3+num4+num5;
     moyenne=totalNote/5;
     max=num1;
     min=num1;
     if(num2>max) max=num2;
     if(num4>max) max=num3;
     if(num4>max) max=num4;
     if(num5>max) max=num5;

     if(num2<min) min=num2;
     if(num4<min) min=num3;
     if(num4<min) min=num4;
     if(num5<min) min=num5;

     if(moyenne<60){
        printf("\n eche %.2f\n",moyenne);
     }else if (moyenne>60 && moyenne<69){
     printf("\n passable %.2f\n",moyenne);
     }else if (moyenne>70 && moyenne<79){
     printf("\n bien %.2f\n",moyenne);
     }else if (moyenne>80 && moyenne<89){
     printf("\n tres bien %.2f/n",moyenne);
     }else {
     printf("excellent %.2f/n",moyenne);
     }
       printf("\n total des notes est %.2f\n",totalNote);
       printf("\n moyennes des notes est %.2f\n",moyenne);
       printf("\n la note la plus haute est %.2f\n",max);
       printf("\n la note la plus basse est %.2f\n",min);
      if(moyenne>50){
     printf("\n tu as reussi\n",moyenne);
     } else{ printf("\n tu as echoue \n",moyenne);
     }



    return 0;
}
