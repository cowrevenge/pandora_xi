/* MusicFont_do_sound_set_world_position_100383e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MusicFont_do_sound_set_world_position(uintptr_t arg1, struct o_10036c10_1 *arg3, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MusicFont_do_sound_set_world_position(a0, a1, a2, a3, a4, a5, a6, a7) MusicFont_do_sound_set_world_position((uintptr_t)(uintptr_t)(a0), (struct o_10036c10_1 *)(uintptr_t)(a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
