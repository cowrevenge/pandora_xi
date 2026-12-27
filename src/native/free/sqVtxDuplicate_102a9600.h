/* sqVtxDuplicate_102a9600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqVtxDuplicate(void *self, struct o_102a9600_1 *arg1, uint32_t in_eax, struct o_1024d5e0_t3 *in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqVtxDuplicate(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)sqVtxDuplicate((void *)(uintptr_t)(a0), (struct o_102a9600_1 *)(uintptr_t)(a1), (a2), (struct o_1024d5e0_t3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
