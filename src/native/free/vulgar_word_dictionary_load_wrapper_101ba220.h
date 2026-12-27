/* vulgar_word_dictionary_load_wrapper_101ba220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t vulgar_word_dictionary_load_wrapper(uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, struct o_101ba220_3 *in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vulgar_word_dictionary_load_wrapper(a0, a1, a2, a3, a4) vulgar_word_dictionary_load_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_101ba220_3 *)(uintptr_t)(a3))
#endif
