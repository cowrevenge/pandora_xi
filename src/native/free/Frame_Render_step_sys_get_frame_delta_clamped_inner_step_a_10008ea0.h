/* Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a_10008ea0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a(((a0) == 0x10008ea9u ? 1u : (a0) == 0x10008eb2u ? 2u : (a0) == 0x10008ec4u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
