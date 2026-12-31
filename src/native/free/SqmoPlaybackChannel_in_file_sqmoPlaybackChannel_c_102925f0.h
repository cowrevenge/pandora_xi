/* SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c_102925f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c(uintptr_t self, struct o_102925f0_1 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c((uintptr_t)(uintptr_t)(a0), (struct o_102925f0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
