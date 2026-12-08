#include "vec.h"
#include <stdio.h>

int main() {

  vector *vec = create(2);
  pushback(2, &vec);
  pushback(3, &vec);
  pushback(8, &vec);
  //pushback(1, &vec);

  for (int i = 0; i < vec->size; i++) {
    printf("%d\n", vec->elements[i]);
  }
};

