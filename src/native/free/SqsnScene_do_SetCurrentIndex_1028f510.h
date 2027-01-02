/* SqsnScene_do_SetCurrentIndex_1028f510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqsnScene_do_SetCurrentIndex(void *self, struct o_1028f510_1 *arg1, struct o_1028f510_2 *arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsnScene_do_SetCurrentIndex(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) SqsnScene_do_SetCurrentIndex((void *)(uintptr_t)(a0), (struct o_1028f510_1 *)(uintptr_t)(a1), (struct o_1028f510_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
