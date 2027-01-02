/* YmElem_ForEachInstance_inner_step_1006bc80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmElem_ForEachInstance_inner_step(struct o_1006bc80_0 *self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmElem_ForEachInstance_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)YmElem_ForEachInstance_inner_step((struct o_1006bc80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
