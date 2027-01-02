/* XiZone_XiZone_ctor_alt_1018b340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiZone_XiZone_ctor_alt(struct o_1018b340_0 *self, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_XiZone_ctor_alt(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiZone_XiZone_ctor_alt((struct o_1018b340_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
