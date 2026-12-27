/* StAvatar_SetTransition_1024d760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StAvatar_SetTransition(struct o_1024d760_0 *arg1, uintptr_t arg2, uint32_t arg3, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_SetTransition(a0, a1, a2, a3, a4, a5, a6, a7) StAvatar_SetTransition((struct o_1024d760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7))
#endif
