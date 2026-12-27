/* CTkItemCtrl_Close_v_1013ac30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkItemCtrl_Close_v(struct o_1013ac30_0 *self, uint32_t arg, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemCtrl_Close_v(a0, a1, a2) CTkItemCtrl_Close_v((struct o_1013ac30_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
