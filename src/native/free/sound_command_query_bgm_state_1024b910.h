/* sound_command_query_bgm_state_1024b910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sound_command_query_bgm_state(uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_command_query_bgm_state(a0, a1) ((uint32_t)(uintptr_t)sound_command_query_bgm_state((a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
