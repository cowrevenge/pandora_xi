/* gcPMsgDbg_ScanMessageCB_inner_step_inner_step_100644c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcPMsgDbg_ScanMessageCB_inner_step_inner_step(struct o_100013c0_t3 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPMsgDbg_ScanMessageCB_inner_step_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) gcPMsgDbg_ScanMessageCB_inner_step_inner_step((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
