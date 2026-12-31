/* StModelItemReadFinishDMB_10252860 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t StModelItemReadFinishDMB(uintptr_t arg1, uint32_t arg2, struct o_10252860_2 *arg3, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StModelItemReadFinishDMB(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) StModelItemReadFinishDMB((uintptr_t)(uintptr_t)(a0), (a1), (struct o_10252860_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
#endif
