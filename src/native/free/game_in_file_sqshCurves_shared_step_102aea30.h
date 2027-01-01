/* game_in_file_sqshCurves_shared_step_102aea30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t game_in_file_sqshCurves_shared_step(uint32_t arg3, uint32_t in_fswx, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_in_file_sqshCurves_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)game_in_file_sqshCurves_shared_step((a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7)))
#endif
