/* FsTextBuffer_copy_block_small_101b4f20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextBuffer_copy_block_small(struct o_101b4f20_0 *self, struct o_10001e70_v187 *dest, uint32_t count_arg, uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextBuffer_copy_block_small(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) FsTextBuffer_copy_block_small((struct o_101b4f20_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
