/* CD3DXCodec_ConvertFrom_eh_unwind_103282d7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXCodec_ConvertFrom_eh_unwind(struct o_100083d0_v160 *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodec_ConvertFrom_eh_unwind(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CD3DXCodec_ConvertFrom_eh_unwind((struct o_100083d0_v160 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
