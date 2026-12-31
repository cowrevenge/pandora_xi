/* free_heap_alloc_finally_unlock_1031307b_1031307b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_heap_alloc_finally_unlock_1031307b(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_heap_alloc_finally_unlock_1031307b(a0, a1, a2) free_heap_alloc_finally_unlock_1031307b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
