#include <stdio.h>
int main(void) {
    int i;
    int userInt;
    int result = 0;
    int multiple = 0;
    
    scanf("%d", &userInt);

    for (i = 0; i < 11; i++) {
      printf("%dx%d = %d\n", multiple, userInt, result);
      multiple = multiple + 1;
      result = multiple * userInt;
    }
    return 0;
}

