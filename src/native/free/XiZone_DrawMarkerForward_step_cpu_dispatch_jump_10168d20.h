/* XiZone_DrawMarkerForward_step_cpu_dispatch_jump_10168d20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiZone_DrawMarkerForward_step_cpu_dispatch_jump(uint32_t pnx_entry, void *self, struct o_10003890_t3 *arg1, struct o_10063180_0 *arg2, uint32_t arg3, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10024a70_8 *machine_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_DrawMarkerForward_step_cpu_dispatch_jump(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) XiZone_DrawMarkerForward_step_cpu_dispatch_jump(((a0) == 0x10168d67u ? 1u : (a0) == 0x10168d6fu ? 2u : (a0) == 0x10168da3u ? 3u : (a0) == 0x10168e2au ? 4u : (a0) == 0x10168e7eu ? 5u : (a0) == 0x10168f0au ? 6u : (a0) == 0x10168f2cu ? 7u : 0u), (void *)(uintptr_t)(a1), (struct o_10003890_t3 *)(uintptr_t)(a2), (struct o_10063180_0 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10024a70_8 *)(uintptr_t)(a8), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
#endif
