/* CAppClassFactory_global_state_small_10010100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CAppClassFactory_global_state_small(struct o_10010100_0 *self, uint32_t eax, uint32_t esi, uint32_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CAppClassFactory_global_state_small(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) CAppClassFactory_global_state_small((struct o_10010100_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
#endif
