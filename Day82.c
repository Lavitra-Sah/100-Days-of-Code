/* Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value. */
#include <stdio.h>
enum TrafficLight { RED, YELLOW, GREEN };
int main() 
{
    int val;
    scanf("%d", &val);

    enum TrafficLight light = (enum TrafficLight)val;
    if (light == RED)
        printf("Stop\n");
    else if (light == YELLOW)
        printf("Wait\n");
    else if (light == GREEN)
        printf("Go\n");

    return 0;
}