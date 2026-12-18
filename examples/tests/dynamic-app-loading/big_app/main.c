#include <stdint.h>
#include <stdio.h>

#ifndef PAD_SIZE
#define PAD_SIZE (240 * 1024)
#endif

static const uint8_t padding[PAD_SIZE] = {1};

int main(void) {
  const volatile uint8_t* p = padding;
  printf("BIG_APP: running, last byte %u\n", p[PAD_SIZE - 1]);
  return 0;
}
