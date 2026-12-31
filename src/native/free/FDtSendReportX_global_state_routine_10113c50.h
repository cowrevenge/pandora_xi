/* FDtSendReportX_global_state_routine_10113c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FDtSendReportX_global_state_routine(uint32_t pnx_entry, void *self, uint32_t arg4, struct o_1007a150_v29 *arg1, uint32_t arg3, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtSendReportX_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) FDtSendReportX_global_state_routine(((a0) == 0x10113c59u ? 1u : (a0) == 0x10113c5fu ? 2u : (a0) == 0x10113c73u ? 3u : (a0) == 0x10113c7au ? 4u : (a0) == 0x10113c82u ? 5u : (a0) == 0x10113c8cu ? 6u : (a0) == 0x10113c95u ? 7u : 0u), (void *)(uintptr_t)(a1), (a2), (struct o_1007a150_v29 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
