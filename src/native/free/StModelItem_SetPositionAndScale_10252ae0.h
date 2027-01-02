/* StModelItem_SetPositionAndScale_10252ae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StModelItem_SetPositionAndScale(void *self, uintptr_t arg1, struct o_10038a20_0 *arg2, struct o_1016e7e0_v74 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StModelItem_SetPositionAndScale(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) StModelItem_SetPositionAndScale((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10038a20_0 *)(uintptr_t)(a2), (struct o_1016e7e0_v74 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
