/**
 * celsius_to_fahrenheit.c
 *
 * Convert Celsius to Fahrenheit
 *
 * ============= 執行畫面範例 =============
 * Please enter Celsius: 25
 * The Fahrenheit is: 77.000000
 * =======================================
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{
    float celsius = 0.0, fahrenheit = 0.0;
    
    printf("Please enter Celsius:\n");
    scanf("%f", &celsius);

fahrenheit = celsius * 9 / 5 + 32;

    printf("The Fahrenheit is: %f\n", fahrenheit);
   
    return 0;
}