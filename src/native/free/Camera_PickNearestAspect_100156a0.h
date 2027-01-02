/* Camera_PickNearestAspect_100156a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Camera_PickNearestAspect(struct o_100013c0_t3 *arg4, uint32_t arg1, uintptr_t arg2, struct o_10004ed0_0 *arg3, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Camera_PickNearestAspect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) Camera_PickNearestAspect((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11))
#endif
