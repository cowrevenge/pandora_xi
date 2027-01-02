/* GeneratorClone_SetDwordAndCopyOut_10052870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t GeneratorClone_SetDwordAndCopyOut(struct o_10005a40_v6732 *param_1, struct o_10005a40_v6732 *param_2, uintptr_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_SetDwordAndCopyOut(a0, a1, a2) ((uint32_t)(uintptr_t)GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
