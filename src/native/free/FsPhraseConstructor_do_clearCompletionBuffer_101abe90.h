/* FsPhraseConstructor_do_clearCompletionBuffer_101abe90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsPhraseConstructor_do_clearCompletionBuffer(struct o_101abe90_0 *param_1, uint32_t in_eax, uint32_t *out_ebx, struct o_101acf90_0 **out_ecx, void *out_edx, struct o_101acf90_0 **out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsPhraseConstructor_do_clearCompletionBuffer(a0, a1, a2, a3, a4, a5) FsPhraseConstructor_do_clearCompletionBuffer((struct o_101abe90_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_101acf90_0 **)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (struct o_101acf90_0 **)(uintptr_t)(a5))
#endif
