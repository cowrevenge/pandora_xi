/* game_in_file_sqshTriStrip_shared_step_102aa260 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_in_file_sqshTriStrip_shared_step(struct o_102aa260_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_in_file_sqshTriStrip_shared_step(a0, a1, a2, a3) game_in_file_sqshTriStrip_shared_step((struct o_102aa260_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
