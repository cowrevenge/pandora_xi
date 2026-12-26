/* menu_mcrselop_fn_101a6560_101a6560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_mcrselop_fn_101a6560(struct x_menu_mcrselop *self, uint32_t flagByte, uint32_t in_eax, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_mcrselop_fn_101a6560(a0, a1, a2, a3) ((uint32_t)(uintptr_t)menu_mcrselop_fn_101a6560((struct x_menu_mcrselop *)(uintptr_t)(a0), (a1), (a2), (a3)))
#endif
