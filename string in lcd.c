
#include <REGX51.H>

sbit rs = P2^0;
sbit rw = P2^1;
sbit en = P2^2;

int i;

void dat(char value)
{
    P3 = value;
    rs = 1;
    rw = 0;
    en = 1;

    for(i = 0; i < 100; i++);

    en = 0;
}

void cmd(char value)
{
    P3 = value;
    rs = 0;
    rw = 0;
    en = 1;

    for(i = 0; i < 100; i++);

    en = 0;
}

void lcd_string(char *str)
{
    while(*str)
    {
        dat(*str);
        str++;
    }
}

void main()
{
	
	
    P2 = 0x00;
    P3 = 0x00;

    cmd(0x38);       // 8-bit mode, 2 lines
    cmd(0x0C);       // Display ON, cursor OFF
    cmd(0x06);       // Cursor moves right
    cmd(0x01);       // Clear LCD

    cmd(0x80);       // First line
    lcd_string("Hello");

    cmd(0xC0);       // Second line
    lcd_string("World");
	
    while(1)
		{
		
				
		    cmd(0x1c);
			for( i=0;i<32000;i++);
			
			
	}
	
}