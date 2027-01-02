/* GeneratorClone_FindRecordByType_10049330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t GeneratorClone_FindRecordByType(struct o_10049330_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_FindRecordByType(a0, a1, a2, a3) ((uint32_t)(uintptr_t)GeneratorClone_FindRecordByType((struct o_10049330_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
