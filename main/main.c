#include <stdio.h>

void app_main(void)
{
   int a = 5;
   int *ptr = &a;
   printf("Value of a: %d\n", a); // Output the value of a = 5
   printf ("Address of a: %p\n", (void*)ptr); // Output the address of a (the value of ptr)
}
