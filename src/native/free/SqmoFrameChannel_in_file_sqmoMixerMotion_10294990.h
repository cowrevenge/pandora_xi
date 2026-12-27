/* SqmoFrameChannel_in_file_sqmoMixerMotion_10294990 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqmoFrameChannel_in_file_sqmoMixerMotion(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmoFrameChannel_in_file_sqmoMixerMotion(a0, a1, a2, a3) (XI_SP(a0) SqmoFrameChannel_in_file_sqmoMixerMotion((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
