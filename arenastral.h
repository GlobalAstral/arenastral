#pragma once

#include <stdlib.h>
#include <memory.h>

#define byte unsigned char

typedef struct ASL_Arena {
  byte* __internal;
  size_t size;
  size_t allocated;
} ASL_Arena;

ASL_Arena asl_new_arena(size_t size);
void* asl_arena_alloc(ASL_Arena* arena, size_t size);
void asl_arena_free(ASL_Arena* arena);
void* asl_arena_calloc(ASL_Arena* arena, size_t size, byte value);

#undef byte
