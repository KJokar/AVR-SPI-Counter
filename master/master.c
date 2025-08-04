#include <mega32a.h>
#include <spi.h>
#include <delay.h>

static void spi_master_init(void)
{

    DDRB |= (1 << 5) | (1 << 7) | (1 << 4);
    PORTB &= ~(1 << 4);
    SPCR = (1 << SPE) | (1 << MSTR) | (1 << SPR0);

}

static void spi_tx(unsigned char d)
{

    SPDR = d;
    while (!(SPSR & (1 << SPIF)));

}


static void send16(unsigned int v)
{

    spi_tx((v >> 8) & 0xFF);
    spi_tx(v & 0xFF);

}

void main(void)
{

    unsigned int counter = 0;
    DDRD &= ~(1 << 2);
    PORTD |=  (1 << 2);
    spi_master_init();
    send16(counter);
    
    while (1)

    {

        if (!(PIND & (1 << 2)))
        {

            delay_ms(20);
            if (!(PIND & (1 << 2)))
            {

                ++counter;
                send16(counter);

                while (!(PIND & (1 << 2)));
                delay_ms(20);

            }

        }

    }

}