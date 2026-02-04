#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
 
int main()
{
    int sec, min, hour;
    scanf("%d%d%d", &hour, &min, &sec) ;
       while(1){
        sleep(1);
        sec++;
        if(sec==60){
            sec=0;
            min++;

            if(min==60){
                min=0;
                hour++;
                if(hour==24){
                    hour=0;
                }
            }
        }
        system("clear");
        printf("北京时间 %02d:%02d:%02d\n", hour, min, sec);
        
       }
    return 0;
}
