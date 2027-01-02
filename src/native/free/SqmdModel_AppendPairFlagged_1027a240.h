/* SqmdModel_AppendPairFlagged_1027a240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqmdModel_AppendPairFlagged(void *self, struct o_1027a240_1 *arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmdModel_AppendPairFlagged(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) SqmdModel_AppendPairFlagged((void *)(uintptr_t)(a0), (struct o_1027a240_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
#endif
