/* sound_stream_alloc_buffers_10246a10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sound_stream_alloc_buffers(struct o_10246a10_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_stream_alloc_buffers(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) sound_stream_alloc_buffers((struct o_10246a10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
