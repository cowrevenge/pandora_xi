/* KzObject_KzObject_play_blend_motion_1002aae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzObject_KzObject_play_blend_motion(uint32_t pnx_entry, struct o_1002aae0_1 *self, struct o_1001a660_8 *arg1, uintptr_t arg3, uint32_t in_edi, uint32_t in_esi, struct o_1002aae0_1 *machine_edi, struct x_XiDateTime *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzObject_KzObject_play_blend_motion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) KzObject_KzObject_play_blend_motion(((a0) == 0x1002ab04u ? 1u : (a0) == 0x1002ab21u ? 2u : (a0) == 0x1002ab4bu ? 3u : 0u), (struct o_1002aae0_1 *)(uintptr_t)(a1), (struct o_1001a660_8 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (struct o_1002aae0_1 *)(uintptr_t)(a6), (struct x_XiDateTime *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
