/* sound_stream_alloc_buffers_inner_step_10246a40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sound_stream_alloc_buffers_inner_step(struct o_10074e60_v26 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_stream_alloc_buffers_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) sound_stream_alloc_buffers_inner_step((struct o_10074e60_v26 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5)))
#endif
