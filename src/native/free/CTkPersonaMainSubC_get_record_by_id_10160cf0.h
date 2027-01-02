/* CTkPersonaMainSubC_get_record_by_id_10160cf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkPersonaMainSubC_get_record_by_id(struct o_10160cf0_0 *self, uint32_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPersonaMainSubC_get_record_by_id(a0, a1, a2) CTkPersonaMainSubC_get_record_by_id((struct o_10160cf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
