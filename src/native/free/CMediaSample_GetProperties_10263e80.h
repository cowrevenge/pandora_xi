/* CMediaSample_GetProperties_10263e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMediaSample_GetProperties(struct o_10263e80_0 *src, uint32_t size, struct o_10001e70_v187 *dst, uintptr_t *out_edx, uint32_t in_edi, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_GetProperties(a0, a1, a2, a3, a4, a5, a6) CMediaSample_GetProperties((struct o_10263e80_0 *)(uintptr_t)(a0), (a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (a5), (a6))
#endif
