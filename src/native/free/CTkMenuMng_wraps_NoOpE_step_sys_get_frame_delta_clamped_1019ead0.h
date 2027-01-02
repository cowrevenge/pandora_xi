/* CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped_1019ead0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped(struct o_1019ead0_0 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped((struct o_1019ead0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
