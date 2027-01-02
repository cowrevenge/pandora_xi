/* YkWndPasswd_OnDestroyPrimitive_102064f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndPasswd_OnDestroyPrimitive(uint32_t pnx_entry, struct o_102064f0_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_102064f0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndPasswd_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) YkWndPasswd_OnDestroyPrimitive(((a0) == 0x102064fbu ? 1u : (a0) == 0x10206505u ? 2u : (a0) == 0x10206508u ? 3u : (a0) == 0x10206512u ? 4u : (a0) == 0x10206519u ? 5u : (a0) == 0x10206520u ? 6u : (a0) == 0x10206527u ? 7u : 0u), (struct o_102064f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102064f0_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
