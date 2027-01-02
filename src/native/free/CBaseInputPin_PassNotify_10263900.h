/* CBaseInputPin_PassNotify_10263900 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseInputPin_PassNotify(uint32_t pnx_entry, struct o_10263900_1 *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_10263900_1 *machine_esi, struct o_10001520_v178 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseInputPin_PassNotify(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) CBaseInputPin_PassNotify(((a0) == 0x1026390du ? 1u : (a0) == 0x10263914u ? 2u : (a0) == 0x10263919u ? 3u : (a0) == 0x1026391bu ? 4u : (a0) == 0x10263932u ? 5u : (a0) == 0x10263939u ? 6u : (a0) == 0x10263945u ? 7u : (a0) == 0x10263954u ? 8u : (a0) == 0x1026395cu ? 9u : (a0) == 0x10263963u ? 10u : (a0) == 0x10263968u ? 11u : (a0) == 0x1026396au ? 12u : (a0) == 0x10263981u ? 13u : (a0) == 0x1026398du ? 14u : 0u), (struct o_10263900_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_10263900_1 *)(uintptr_t)(a8), (struct o_10001520_v178 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
