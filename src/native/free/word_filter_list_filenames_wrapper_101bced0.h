/* word_filter_list_filenames_wrapper_101bced0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t word_filter_list_filenames_wrapper(uint32_t ecx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define word_filter_list_filenames_wrapper(a0, a1, a2) word_filter_list_filenames_wrapper((a0), (uintptr_t *)(uintptr_t)(a2))
#endif
