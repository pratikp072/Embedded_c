#include <stdio.h>

typedef struct 
{
    int battery_id;     // 4
    int battery_health; // 4
    float battery_vg;   // 4
}battery; //12


typedef struct 
{
    char battery_id;     // 1 + 3
    int battery_health; // 4
    float battery_vg;   // 4
}st_battery;            // 12


typedef struct
{
    int databuff;       // 4
    float temp;         // 4
    double timecalc;    // 8

} st_sensor;            // 16


typedef struct
{
    int databuff;       // 4    2000 - 2003
    char id;            // 1    2004 - 2007     +  3
    double timecalc;    // 8    2005 not divisible by 8, 2008

} sensor;            // 16


typedef struct
{
    int databuff;       // 4    2000 - 2007     4 + 4
    double timecalc;    // 8    2008 - 2015     8
    char id;            // 1    2016            1 + 7

} sensorvalue;            // 24


// rearrange the members
typedef struct
{
    int databuff;       // 4    2000 - 2003 
    char id;            // 1    2004 - 2007 + 3 padding   
    double timecalc;    // 8    2008

} st_data;  // 13   -   16

typedef struct
{
    double timecalc;    // 8    2000 - 2007
    int databuff;       // 4    2008 - 2011  
    char id;            // 1    2012 - 2015 + 3 padding 

} st_data_optimized;    // 13   - 16


int main()
{
    battery bat1;
    printf("Battery Size: %zu \n", sizeof(bat1));

    st_battery st_bat1;
    printf("st_battery Size: %zu \n", sizeof(st_bat1));

    st_sensor st_sens1;
    printf("st_sensor Size: %zu \n", sizeof(st_sens1));

    sensor sens1;
    printf("sensor Size: %zu \n", sizeof(sens1));

    sensorvalue sensval1;
    printf("sensorvalue Size: %zu \n", sizeof(sensval1));

    st_data data;
    printf("st_data Size: %zu \n", sizeof(data));

    st_data_optimized data1;
    printf("st_data_optimized Size: %zu \n", sizeof(data1));

    return 0;
}


