/* script_preprocess_file_shared_step_1006baf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void script_preprocess_file_shared_step(struct o_1006baf0_0 *param_1, struct o_1006baf0_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_preprocess_file_shared_step(a0, a1) script_preprocess_file_shared_step((struct o_1006baf0_0 *)(uintptr_t)(a0), (struct o_1006baf0_1 *)(uintptr_t)(a1))
#endif
