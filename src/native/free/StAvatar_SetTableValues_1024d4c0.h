/* StAvatar_SetTableValues_1024d4c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StAvatar_SetTableValues(void *self, struct o_1024d4c0_1 *arg1, uintptr_t arg2, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_SetTableValues(a0, a1, a2, a3, a4, a5) (XI_SP(a3) StAvatar_SetTableValues((void *)(uintptr_t)(a0), (struct o_1024d4c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
