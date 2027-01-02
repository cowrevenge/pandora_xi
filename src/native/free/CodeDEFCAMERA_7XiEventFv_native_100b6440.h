/* CodeDEFCAMERA_7XiEventFv_native_100b6440 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CodeDEFCAMERA_7XiEventFv_native(uint32_t pnx_entry, struct o_100afee0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_100afee0_0 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CodeDEFCAMERA_7XiEventFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) CodeDEFCAMERA_7XiEventFv_native(((a0) == 0x100b6466u ? 1u : (a0) == 0x100b6483u ? 2u : (a0) == 0x100b648au ? 3u : (a0) == 0x100b651au ? 4u : (a0) == 0x100b6541u ? 5u : (a0) == 0x100b656cu ? 6u : (a0) == 0x100b6589u ? 7u : (a0) == 0x100b65f1u ? 8u : (a0) == 0x100b6664u ? 9u : 0u), (struct o_100afee0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100afee0_0 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
