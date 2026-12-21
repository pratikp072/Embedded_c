// enum gives meaning names to integer constants.

#include <stdio.h>
typedef enum
{
    INIT = 4,
    START, // automatically gets 5
    PROCESS, // 6
    END // 7
} status;

int main(void)
{
    status flow_status = PROCESS; // variable declared and initialized

    while (1)
    {
        switch (flow_status)
        {
        case INIT:
            printf("Initialization\n");
            flow_status = START;
            break;
        
        case START:
            printf("Starting ADC\n");
            flow_status = PROCESS;
            break;
        
        case PROCESS:
            printf("Processing ADC\n");
            flow_status = END;
            break;
        
        case END:
            printf("ADC Finished\n");
            return 0;

        default:
            flow_status = INIT;
            break;
        }

    }
    
    return 0;
}