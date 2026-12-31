/* sound_command_set_pitch_scale_1024b980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sound_command_set_pitch_scale(uint32_t *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_command_set_pitch_scale(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sound_command_set_pitch_scale((uint32_t *)(uintptr_t)(a0), (a1), (a2), (a3)))
#endif
