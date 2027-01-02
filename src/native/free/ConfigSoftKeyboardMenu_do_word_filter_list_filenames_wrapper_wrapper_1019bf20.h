/* ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper_1019bf20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
