/* sqmoMixerMotion_Sample_inner_step_1027d100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqmoMixerMotion_Sample_inner_step(uintptr_t arg1, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoMixerMotion_Sample_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)sqmoMixerMotion_Sample_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
#endif
