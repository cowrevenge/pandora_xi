/* StAvatar_GetOffset_1024ff70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StAvatar_GetOffset(struct o_1024ff70_0 *arg1, struct o_10003890_v392 *arg2, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_GetOffset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) StAvatar_GetOffset((struct o_1024ff70_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
