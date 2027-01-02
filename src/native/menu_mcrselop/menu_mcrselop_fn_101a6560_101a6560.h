/* menu_mcrselop_fn_101a6560_101a6560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_mcrselop_fn_101a6560(struct o_101a6560_0 *self, uint32_t flagByte, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_mcrselop_fn_101a6560(a0, a1, a2, a3) ((uint32_t)(uintptr_t)menu_mcrselop_fn_101a6560((struct o_101a6560_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
