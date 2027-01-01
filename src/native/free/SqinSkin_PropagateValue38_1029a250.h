/* SqinSkin_PropagateValue38_1029a250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqinSkin_PropagateValue38(struct o_1029a250_0 *param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqinSkin_PropagateValue38(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqinSkin_PropagateValue38((struct o_1029a250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
