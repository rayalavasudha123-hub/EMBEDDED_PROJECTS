#include "header.h"
extern void config_vic_can1(void);
#define LEFT_LED  (1<<17)
#define RIGHT_LED (1<<18)
#define HEAD_LED  (1<<19)
#define LOCK_OUT  (1<<20)
CAN1 r1;
u8 flag=0;
u32 speed=0;
u32 fuel=0;
u32 temperature=0;
u8 status=0;
u32 count=0;
u32 blink_count=0;
u8 blink_state=0;
int main()
{
    IODIR0|=LEFT_LED|RIGHT_LED|HEAD_LED|LOCK_OUT;

    IOSET0=LEFT_LED|RIGHT_LED|HEAD_LED|LOCK_OUT;
    /* Initialize UART and CAN */
    uart0_init(9600);
    can1_init();
    /* Configure CAN receive interrupt */
    config_vic_can1();
    uart0_str("\r\nVEHICLE INSTRUMENT CLUSTER");
    while(1)
    {
        /* Receive CAN data */
        if(flag)
        {
           flag = 0;
            if(r1.id == 0x123)
            {
                speed=r1.byteA&0xFF;
                fuel=(r1.byteA>>8)&0xFF;
                temperature=(r1.byteA>>16)&0xFF;
            }
            else if(r1.id==0x124)
            {
                status=r1.byteA&0xFF;
            }
        }
        /* Print Serial Monitor every 100 ms */

        if(count >= 10)
        {
            count = 0;
              
                uart0_str("\r\nVehicle Speed : ");
                uart0_int(speed);
                uart0_str(" km/hr");
					
                uart0_str("\r\nFuel Level    : ");
                uart0_int(fuel);
                uart0_str(" %");

                uart0_str("\r\nEngine Temp   : ");
                uart0_int(temperature);
                uart0_str(" C");

                uart0_str("\r\nLeft Indicator  : ");

                if(status & 1)
                    uart0_str("ON");
                else
                    uart0_str("OFF");

                uart0_str("\r\nRight Indicator : ");

                if(status & 2)
                    uart0_str("ON");
                else
                    uart0_str("OFF");

                uart0_str("\r\nHeadlight       : ");

                if(status & 4)
                    uart0_str("ON");
                else
                    uart0_str("OFF");
								uart0_str("\r\nCentral Lock       : ");
								if(status & 8)
                   uart0_str("LOCKED");
                     else
                    uart0_str("UNLOCKED");
        }

        /* LED blinking every 500 ms */
        if(blink_count>=50)
        {
            blink_count=0;
            blink_state^=1;
        }
        /* Left indicator */
        if(status & 1)
        {
            if(blink_state)
                IOCLR0=LEFT_LED;
            else
                IOSET0=LEFT_LED;
        }
        else
        {
            IOSET0=LEFT_LED;
        }
        /* Right indicator */
        if(status&2)
        {
            if(blink_state)
                IOCLR0=RIGHT_LED;
            else
                IOSET0=RIGHT_LED;
        }
        else
        {
            IOSET0=RIGHT_LED;
        }
        /* Headlight */
        if(status&4)
            IOCLR0=HEAD_LED;
        else
            IOSET0=HEAD_LED;
        /* Central Lock */
        if(status&8)
            IOCLR0=LOCK_OUT;
        else
            IOSET0=LOCK_OUT;
        delay_ms(10);
        count++;
        blink_count++;
    }
}

