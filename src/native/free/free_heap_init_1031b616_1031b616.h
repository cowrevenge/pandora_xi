/* free_heap_init_1031b616_1031b616 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_heap_init_1031b616(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_heap_init_1031b616(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) free_heap_init_1031b616(((a0) == 0x1031b62du ? 1u : (a0) == 0x1031b636u ? 2u : (a0) == 0x1031b63bu ? 3u : (a0) == 0x1031b645u ? 4u : (a0) == 0x1031b64fu ? 5u : (a0) == 0x1031b652u ? 6u : (a0) == 0x1031b657u ? 7u : (a0) == 0x1031b65cu ? 8u : (a0) == 0x1031b660u ? 9u : (a0) == 0x1031b66cu ? 10u : (a0) == 0x1031b66fu ? 11u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
