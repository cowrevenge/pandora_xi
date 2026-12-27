/* StAvatar_LoadInfo2_10253650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_LoadInfo2(uint32_t in_eax, struct o_10003710_v50 *in_edi, uint32_t in_esi, uintptr_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_LoadInfo2(a0, a1, a2, a3, a4, a5) StAvatar_LoadInfo2((a0), (struct o_10003710_v50 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (a5))
#endif
