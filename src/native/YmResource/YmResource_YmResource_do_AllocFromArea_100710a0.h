/* YmResource_YmResource_do_AllocFromArea_100710a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmResource_YmResource_do_AllocFromArea(uint32_t pnx_entry, struct o_10010d20_v859 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10010d20_v859 *machine_edi, struct o_10070f80_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResource_YmResource_do_AllocFromArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) YmResource_YmResource_do_AllocFromArea(((a0) == 0x100710afu ? 1u : (a0) == 0x100710bbu ? 2u : (a0) == 0x100710c6u ? 3u : (a0) == 0x100710cdu ? 4u : (a0) == 0x100710cfu ? 5u : (a0) == 0x100710d1u ? 6u : (a0) == 0x100710e7u ? 7u : 0u), (struct o_10010d20_v859 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_10010d20_v859 *)(uintptr_t)(a7), (struct o_10070f80_0 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
