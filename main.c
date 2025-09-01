#include <LPC21xx.H>
#include"header.h"
main()
{
        int i ;
        lcd_init();
        while(1)
        {
                for(i=0;i<16;i++)
                {
                        lcd_cmd(0x80+i);
                        lcd_string("string");
                         delay_ms(200);
                        lcd_cmd(0x01);
                }
        }
}

