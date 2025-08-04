#include <mega32a.h>
#include <spi.h>
#include <delay.h>
#include <alcd.h>
#include <stdio.h>

char msg[16];
static void lcd_show(unsigned int n)

{
    sprintf(msg, "Count: %u   ", n);
    lcd_clear();
    lcd_gotoxy(0, 0);
    lcd_puts(msg);
}

void main(void)
{
    unsigned char hi, lo;
    unsigned int  cnt = 0;
    lcd_init(16);
    lcd_show(cnt);
    DDRB |= (1 << 6);
    SPCR  = (1 << SPE);
    
    while (1)

    {
        while (!(SPSR & (1 << SPIF)));
        hi = SPDR;
        while (!(SPSR & (1 << SPIF)));
        lo = SPDR;
        cnt = ((unsigned int)hi << 8) | lo;
        lcd_show(cnt);
    }

}