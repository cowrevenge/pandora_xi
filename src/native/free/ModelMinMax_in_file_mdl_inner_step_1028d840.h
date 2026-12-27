/* ModelMinMax_in_file_mdl_inner_step_1028d840 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ModelMinMax_in_file_mdl_inner_step(struct o_1028d840_0 *arg1, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ModelMinMax_in_file_mdl_inner_step(a0, a1, a2) (XI_SP(a2) ModelMinMax_in_file_mdl_inner_step((struct o_1028d840_0 *)(uintptr_t)(a0), (a1)))
#endif
