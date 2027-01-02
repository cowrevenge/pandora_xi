/* StAvatarScene_RotatePanZoomRoll_102710d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatarScene_RotatePanZoomRoll(uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatarScene_RotatePanZoomRoll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a5) StAvatarScene_RotatePanZoomRoll((a0), (a1), (a2), (a3), (a4), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
