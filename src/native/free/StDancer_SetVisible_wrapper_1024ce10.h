/* StDancer_SetVisible_wrapper_1024ce10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StDancer_SetVisible_wrapper(uint32_t in_eax, uintptr_t *out_ecx, struct o_1024d5e0_t3 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StDancer_SetVisible_wrapper(a0, a1, a2, a3) StDancer_SetVisible_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (struct o_1024d5e0_t3 **)(uintptr_t)(a3))
#endif
