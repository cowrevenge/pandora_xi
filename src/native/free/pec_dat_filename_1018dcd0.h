/* pec_dat_filename_1018dcd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t pec_dat_filename(struct o_1018dcd0_0 *self, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define pec_dat_filename(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) pec_dat_filename((struct o_1018dcd0_0 *)(uintptr_t)(a0), (a1))))
#endif
