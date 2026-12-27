/* SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e_10292720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e(struct o_1000f790_v127 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e(a0, a1, a2, a3, a4) (XI_SP(a1) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e((struct o_1000f790_v127 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
