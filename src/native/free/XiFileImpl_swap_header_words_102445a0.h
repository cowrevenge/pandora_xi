/* XiFileImpl_swap_header_words_102445a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiFileImpl_swap_header_words(struct o_102445a0_0 *param_1, uint32_t param_2, uint32_t in_eax, void *out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileImpl_swap_header_words(a0, a1, a2, a3, a4) XiFileImpl_swap_header_words((struct o_102445a0_0 *)(uintptr_t)(a0), (a1), (a2), (void *)(uintptr_t)(a3), (void *)(uintptr_t)(a4))
#endif
