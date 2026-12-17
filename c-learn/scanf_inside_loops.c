#include <stdio.h>

int main(void) {
  int n;
  long long total = 0;

  if (scanf("%d", &n) != 1)
    return 0;

  for (int i = 0; i < n; i++) {
    long long height, weight, power, resistance;
    scanf("%lld %lld %lld %lld", &height, &weight, &power, &resistance);
    total += (power + resistance) * (weight - height);
  }

  printf("%lld\n", total);
  return 0;
}
