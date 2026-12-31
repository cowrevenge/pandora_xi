/* menu_windowps_fn_10216770_10216770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_windowps_fn_10216770(uint32_t pnx_entry, struct o_10216770_1 *self, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_esi, uint32_t machine_ebx, struct o_10216770_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_windowps_fn_10216770(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) menu_windowps_fn_10216770(((a0) == 0x10212640u ? 1u : (a0) == 0x1021272du ? 2u : (a0) == 0x1021273au ? 3u : (a0) == 0x10212744u ? 4u : (a0) == 0x10212753u ? 5u : (a0) == 0x1021275au ? 6u : (a0) == 0x10216777u ? 7u : (a0) == 0x1021677cu ? 8u : 0u), (struct o_10216770_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10216770_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
