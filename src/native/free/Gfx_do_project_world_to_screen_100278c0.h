/* Gfx_do_project_world_to_screen_100278c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Gfx_do_project_world_to_screen(uintptr_t param1, uintptr_t param2, uint32_t eax_out, uint32_t edx_out, struct o_10026f50_0 *in_esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Gfx_do_project_world_to_screen(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) Gfx_do_project_world_to_screen((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_10026f50_0 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
