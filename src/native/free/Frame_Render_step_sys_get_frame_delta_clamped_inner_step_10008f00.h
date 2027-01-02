/* Frame_Render_step_sys_get_frame_delta_clamped_inner_step_10008f00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Frame_Render_step_sys_get_frame_delta_clamped_inner_step(uint32_t pnx_entry, uintptr_t arg1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Frame_Render_step_sys_get_frame_delta_clamped_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) Frame_Render_step_sys_get_frame_delta_clamped_inner_step(((a0) == 0x10008f09u ? 1u : (a0) == 0x10008f12u ? 2u : (a0) == 0x10008f1fu ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
