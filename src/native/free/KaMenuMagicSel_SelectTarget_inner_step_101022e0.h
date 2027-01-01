/* KaMenuMagicSel_SelectTarget_inner_step_101022e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaMenuMagicSel_SelectTarget_inner_step(struct o_10040220_v766 *arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuMagicSel_SelectTarget_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)KaMenuMagicSel_SelectTarget_inner_step((struct o_10040220_v766 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3)))
#endif
