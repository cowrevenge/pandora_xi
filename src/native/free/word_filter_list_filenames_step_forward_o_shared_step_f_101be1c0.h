/* word_filter_list_filenames_step_forward_o_shared_step_f_101be1c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t word_filter_list_filenames_step_forward_o_shared_step_f(uintptr_t param1, uint32_t param2, uintptr_t eax_in, uintptr_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define word_filter_list_filenames_step_forward_o_shared_step_f(a0, a1, a2, a3) ((uint32_t)(uintptr_t)word_filter_list_filenames_step_forward_o_shared_step_f((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
