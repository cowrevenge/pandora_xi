/* word_filter_list_filenames_step_forward_o_shared_step_e_101be1e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t word_filter_list_filenames_step_forward_o_shared_step_e(uint32_t byteArg, uint32_t wordArg, uint32_t eaxIn, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define word_filter_list_filenames_step_forward_o_shared_step_e(a0, a1, a2, a3) word_filter_list_filenames_step_forward_o_shared_step_e((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
