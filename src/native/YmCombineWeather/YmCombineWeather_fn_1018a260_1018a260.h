/* YmCombineWeather_fn_1018a260_1018a260 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmCombineWeather_fn_1018a260(uint32_t pnx_entry, struct o_1018a260_1 *self, struct o_1018a260_1 *in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_1018a260_1 *machine_esi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCombineWeather_fn_1018a260(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) YmCombineWeather_fn_1018a260(((a0) == 0x1018a274u ? 1u : (a0) == 0x1018a27cu ? 2u : (a0) == 0x1018a281u ? 3u : (a0) == 0x1018a289u ? 4u : (a0) == 0x1018a28cu ? 5u : 0u), (struct o_1018a260_1 *)(uintptr_t)(a1), (struct o_1018a260_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1018a260_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
