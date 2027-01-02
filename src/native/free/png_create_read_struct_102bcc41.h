/* png_create_read_struct_102bcc41 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_create_read_struct(uint32_t pnx_entry, void *self, struct o_102bcc41_2 *arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_create_read_struct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a9) png_create_read_struct(((a0) == 0x102bcc5bu ? 1u : 0u), (void *)(uintptr_t)(a1), (struct o_102bcc41_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8)))
#endif
