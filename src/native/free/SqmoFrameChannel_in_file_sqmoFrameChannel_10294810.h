/* SqmoFrameChannel_in_file_sqmoFrameChannel_10294810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqmoFrameChannel_in_file_sqmoFrameChannel(struct o_10294810_0 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmoFrameChannel_in_file_sqmoFrameChannel(a0, a1, a2, a3, a4, a5) (XI_SP(a3) SqmoFrameChannel_in_file_sqmoFrameChannel((struct o_10294810_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
