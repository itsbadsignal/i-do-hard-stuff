#include <stdio.h>

int main(void) {
    int i;
    int result = 0;
    int multiple = 0;

    for (i = 0; i < 11; i++) {
      printf("%dx8 = %d\n", multiple, result);
      multiple = multiple + 1;
      result = multiple * 8;
    }
    return 0;
}
