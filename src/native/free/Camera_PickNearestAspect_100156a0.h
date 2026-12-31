/* Camera_PickNearestAspect_100156a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Camera_PickNearestAspect(uint32_t *arg4, uint32_t arg1, uint32_t arg2, uint32_t *arg3, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Camera_PickNearestAspect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) Camera_PickNearestAspect((uint32_t *)(uintptr_t)(a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a9), (a10), (a11))
#endif
