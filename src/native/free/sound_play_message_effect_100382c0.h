/* sound_play_message_effect_100382c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sound_play_message_effect(struct o_100382c0_0 *arg1, uintptr_t arg3, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_play_message_effect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) sound_play_message_effect((struct o_100382c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3))))
#endif
