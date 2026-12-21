// union inside a structure
#include <stdio.h>

typedef struct
{
    int id;
    int monitor;
    char status;

} st_monitor_data;

typedef union
{
    int pressure;
    float humidity;
} u_sensor_data;

typedef struct
{
    int sensor_id;  // 4

    u_sensor_data sensor; // 4, Union member within the structure

    int adc_buffer; // 4
    int checksum; // 4

} st_adc_sensor;

int main(void)
{
    st_adc_sensor adc;

    adc.sensor_id = 10;

    adc.sensor.pressure = 70;

    adc.adc_buffer = 1024;

    adc.checksum = 90;

    printf("Sensor ID: %d\n", adc.sensor_id);
    printf("Pressure: %d\n", adc.sensor.pressure);
    printf("ADC buffer: %d\n", adc.adc_buffer);
    printf("Checksum: %d\n", adc.checksum);

    printf("Structure size: %zu\n", sizeof(st_adc_sensor)); // 16

    printf("Union size: %zu\n", sizeof(u_sensor_data)); // 4

    return 0;
}
