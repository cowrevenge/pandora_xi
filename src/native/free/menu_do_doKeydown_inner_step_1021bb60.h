/* menu_do_doKeydown_inner_step_1021bb60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_do_doKeydown_inner_step(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, struct o_n4458 ***in_edi, struct o_1021bb60_4 *in_esi, uint32_t in_zf, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_do_doKeydown_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)menu_do_doKeydown_inner_step((a0), (a1), (a2), (struct o_n4458 ***)(uintptr_t)(a3), (struct o_1021bb60_4 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (struct o_10003710_v50 *)(uintptr_t)(a8)))
#endif
