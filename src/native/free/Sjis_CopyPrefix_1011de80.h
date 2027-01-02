/* Sjis_CopyPrefix_1011de80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Sjis_CopyPrefix(void *self, uintptr_t arg1, uint32_t arg2, struct o_1011de80_3 *arg3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sjis_CopyPrefix(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)Sjis_CopyPrefix((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_1011de80_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
