/* OnKeyDown_fn_10140270_10140270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t OnKeyDown_fn_10140270(uint32_t pnx_entry, struct o_10140270_1 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t in_esi, struct o_10140270_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OnKeyDown_fn_10140270(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) OnKeyDown_fn_10140270(((a0) == 0x10140288u ? 1u : (a0) == 0x10140291u ? 2u : (a0) == 0x1014029au ? 3u : (a0) == 0x101402a3u ? 4u : (a0) == 0x101402b2u ? 5u : (a0) == 0x101402d5u ? 6u : (a0) == 0x101402dbu ? 7u : (a0) == 0x101402eau ? 8u : (a0) == 0x1014030du ? 9u : (a0) == 0x10140311u ? 10u : (a0) == 0x1014031au ? 11u : (a0) == 0x10140326u ? 12u : (a0) == 0x1014032fu ? 13u : (a0) == 0x10140339u ? 14u : (a0) == 0x10140342u ? 15u : (a0) == 0x10140352u ? 16u : (a0) == 0x1014035eu ? 17u : 0u), (struct o_10140270_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_10140270_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
