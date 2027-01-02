/* XiSkeletonActor_GetDamageDirId_100ce180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiSkeletonActor_GetDamageDirId(uint32_t pnx_entry, struct o_10014390_v682 **self, struct o_10014390_v530 **arg1, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_GetDamageDirId(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) XiSkeletonActor_GetDamageDirId(((a0) == 0x100ce224u ? 1u : (a0) == 0x100ce231u ? 2u : 0u), (struct o_10014390_v682 **)(uintptr_t)(a1), (struct o_10014390_v530 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
