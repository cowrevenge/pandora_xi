/* CBasePin_EnumMediaTypes_eh_unwind_10327bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBasePin_EnumMediaTypes_eh_unwind(struct o_100030c0_v14 *ebp, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBasePin_EnumMediaTypes_eh_unwind(a0, a1, a2, a3) (XI_SP(a2) CBasePin_EnumMediaTypes_eh_unwind((struct o_100030c0_v14 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
