/* CBaseVideoRenderer_CBaseVideoRenderer_inner_release_1021e3a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseVideoRenderer_CBaseVideoRenderer_inner_release(uint32_t pnx_entry, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoRenderer_CBaseVideoRenderer_inner_release(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseVideoRenderer_CBaseVideoRenderer_inner_release(((a0) == 0x1021df60u ? 1u : 0u), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
