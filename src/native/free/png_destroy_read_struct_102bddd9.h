/* png_destroy_read_struct_102bddd9 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_destroy_read_struct(void *self, struct o_10253ae0_v622 **arg1, uintptr_t arg2, struct o_10253ae0_v993 **arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_destroy_read_struct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) png_destroy_read_struct((void *)(uintptr_t)(a0), (struct o_10253ae0_v622 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10253ae0_v993 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
