/* Attach_SetTranslation_1006ad30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1006ad30_0 *Attach_SetTranslation(struct o_1006ad30_0 *dest, struct o_1006ad30_1 *src, struct o_1006ad30_0 **out_eax, struct o_1006ad30_1 **out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Attach_SetTranslation(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Attach_SetTranslation((struct o_1006ad30_0 *)(uintptr_t)(a0), (struct o_1006ad30_1 *)(uintptr_t)(a1), (struct o_1006ad30_0 **)(uintptr_t)(a2), (struct o_1006ad30_1 **)(uintptr_t)(a3), (a4)))
#endif
