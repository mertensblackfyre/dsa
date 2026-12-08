#ifndef VEC_H
#define VEC_H

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int capcity = 0;
#define INITIAL_SIZE 2

#define GENERIC_VECTOR(type)                                                   \
  typedef struct {                                                             \
    type *elements;                                                            \
    int size;                                                                  \
    int capcity;                                                               \
    int last;                                                                  \
    int first;                                                                 \
  } vector;                                                                    \
  vector *create(size_t size) {                                                \
    vector *v = (vector *)malloc(sizeof(vector));                              \
    v->elements = (type *)malloc(size * sizeof(type));                         \
    v->size = 0;                                                               \
    v->capcity = size;                                                         \
    v->last = 0;                                                               \
    return v;                                                                  \
  };                                                                           \
  vector *resize(vector **v) {                                                 \
    vector *nv = create((size_t)(*v)->size * 2);                               \
    memcpy(nv, &v, sizeof(v));                                                 \
    return nv;                                                                 \
  };                                                                           \
  void pushback(type value, vector **v) {                                      \
    if ((*v)->size >= (*v)->capcity) {                                         \
      vector *nv = resize(v);                                                  \
      *v = nv;                                                                 \
    };                                                                         \
    (*v)->elements[(*v)->last++] = value;                                      \
    (*v)->size++;                                                              \
  };

GENERIC_VECTOR(int);

#endif // !VECTOR_H
