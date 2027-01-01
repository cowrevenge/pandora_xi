/* sound_command_stop_effect_inner_step_1024afa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sound_command_stop_effect_inner_step(uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_command_stop_effect_inner_step(a0) ((uint32_t)(uintptr_t)sound_command_stop_effect_inner_step((a0)))
#endif
