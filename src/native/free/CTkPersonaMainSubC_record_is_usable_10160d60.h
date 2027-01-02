/* CTkPersonaMainSubC_record_is_usable_10160d60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkPersonaMainSubC_record_is_usable(struct o_10160d60_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPersonaMainSubC_record_is_usable(a0, a1, a2, a3) CTkPersonaMainSubC_record_is_usable((struct o_10160d60_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
