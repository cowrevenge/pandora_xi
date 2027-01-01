/* NetCellFont_RecorderRecordCode_1010fbd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t NetCellFont_RecorderRecordCode(struct o_1010fbd0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_RecorderRecordCode(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)NetCellFont_RecorderRecordCode((struct o_1010fbd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
