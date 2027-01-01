/* CBaseVideoRenderer_ctor_1025fd70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseVideoRenderer_ctor(struct o_1025fd70_0 *self, uintptr_t arg4, struct o_100d54c0_v501 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_esi, struct o_10010020_4 *in_fs_base, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoRenderer_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CBaseVideoRenderer_ctor((struct o_1025fd70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100d54c0_v501 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10010020_4 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
