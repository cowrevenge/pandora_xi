/* CRendererPosPassThru_dtor_eh_unwind_10327e90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CRendererPosPassThru_dtor_eh_unwind(uintptr_t *in_ebp, uint32_t in_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CRendererPosPassThru_dtor_eh_unwind(a0, a1, a2, a3) (XI_SP(a2) CRendererPosPassThru_dtor_eh_unwind((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
