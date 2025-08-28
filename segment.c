#include <reg51.h>

void delay(unsigned int t) {
    unsigned int i, j;
    for(i = 0; i < t; i++)
        for(j = 0; j < 1275; j++);  // ~1ms delay
}

void main() {
    // 7-segment codes for digits 0-9 (Common Cathode)
    unsigned char seg_code[] = {0x3F, 0x06, 0x5B, 0x4F,
                                0x66, 0x6D, 0x7D, 0x07,
                                0x7F, 0x6F};
    unsigned char i;

    while(1) {
        for(i = 0; i < 10; i++) {
            P2 = seg_code[i];  // Send digit code to PORT2
            delay(100);        // Delay between digits
        }
    }
}
