/* menu_conf2win_fn_101978c0_101978c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_conf2win_fn_101978c0(struct o_101978c0_0 *self, uint32_t value, uint32_t eax, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_conf2win_fn_101978c0(a0, a1, a2, a3, a4) menu_conf2win_fn_101978c0((struct o_101978c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
