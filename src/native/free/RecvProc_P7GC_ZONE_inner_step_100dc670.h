/* RecvProc_P7GC_ZONE_inner_step_100dc670 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t RecvProc_P7GC_ZONE_inner_step(uint32_t pnx_entry, void *self, struct o_100013c0_t3 *arg1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvProc_P7GC_ZONE_inner_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) RecvProc_P7GC_ZONE_inner_step(((a0) == 0x100dc69cu ? 1u : (a0) == 0x100dc6a5u ? 2u : (a0) == 0x100dc6abu ? 3u : (a0) == 0x100dc6afu ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
