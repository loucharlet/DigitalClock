#include <stdio.h>
#include <time.h>
#include <unistd.h>
#include "../include/clock.h"

void clock_start(void)
{
    time_t rawtime = 0;
    struct tm *p_time = NULL;

    while (1) {
        time(&rawtime);
        p_time = localtime(&rawtime);
        printf("\r%02d:%02d:%02d", p_time->tm_hour,
               p_time->tm_min, p_time->tm_sec);
        fflush(stdout);
        sleep(1);
    }
}