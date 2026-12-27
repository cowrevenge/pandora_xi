/* word_filter_list_filenames_step_forward_o_shared_step_101be0b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void word_filter_list_filenames_step_forward_o_shared_step(uintptr_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define word_filter_list_filenames_step_forward_o_shared_step(a0, a1) word_filter_list_filenames_step_forward_o_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
