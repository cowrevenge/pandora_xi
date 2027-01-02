/* YmElem_YmElem_IsMasking_inner_step_100541c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmElem_YmElem_IsMasking_inner_step(uint32_t pnx_entry, struct o_100541c0_1 *self, struct o_100541c0_v6 **in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmElem_YmElem_IsMasking_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YmElem_YmElem_IsMasking_inner_step(((a0) == 0x100541d2u ? 1u : (a0) == 0x100541dfu ? 2u : 0u), (struct o_100541c0_1 *)(uintptr_t)(a1), (struct o_100541c0_v6 **)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
