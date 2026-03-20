#include "arenastral.h"

#define byte unsigned char

ASL_Arena asl_new_arena(size_t size) {
  return (ASL_Arena) {
    .allocated = 0,
    .size = size,
    .__internal = (byte*)malloc(size)
  };
}

void* asl_arena_alloc(ASL_Arena* arena, size_t size) {
  size_t temp = arena->allocated + size;
  if (temp < arena->allocated || temp > arena->size) {
    return NULL;
  }
  byte* space = arena->__internal + arena->allocated;
  arena->allocated += size;
  return space;
}

void asl_arena_free(ASL_Arena* arena) {
  free(arena->__internal);
}

void* asl_arena_calloc(ASL_Arena* arena, size_t size, byte value) {
  void* mem = asl_arena_alloc(arena, size);
  memset(mem, value, size);
  return mem;
}
