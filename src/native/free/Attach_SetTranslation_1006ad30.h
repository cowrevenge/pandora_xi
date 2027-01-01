/* Attach_SetTranslation_1006ad30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Attach_SetTranslation(struct o_1006ad30_0 *dest, struct o_1000d950_0 *src, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Attach_SetTranslation(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Attach_SetTranslation((struct o_1006ad30_0 *)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
