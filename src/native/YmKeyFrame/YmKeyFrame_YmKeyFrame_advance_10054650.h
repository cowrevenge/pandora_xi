/* YmKeyFrame_YmKeyFrame_advance_10054650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmKeyFrame_YmKeyFrame_advance(uint32_t pnx_entry, struct o_10054650_1 *self, uint32_t in_eax, struct o_10003710_t3 *in_ecx, uint32_t in_fswx, uint32_t machine_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmKeyFrame_YmKeyFrame_advance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YmKeyFrame_YmKeyFrame_advance(((a0) == 0x10054664u ? 1u : (a0) == 0x10054675u ? 2u : (a0) == 0x1005467au ? 3u : (a0) == 0x1005467cu ? 4u : (a0) == 0x10054689u ? 5u : (a0) == 0x100546a2u ? 6u : (a0) == 0x100546bfu ? 7u : 0u), (struct o_10054650_1 *)(uintptr_t)(a1), (a2), (struct o_10003710_t3 *)(uintptr_t)(a3), (a4), (a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11))
#endif
