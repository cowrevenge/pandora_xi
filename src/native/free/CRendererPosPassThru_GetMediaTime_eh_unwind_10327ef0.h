/* CRendererPosPassThru_GetMediaTime_eh_unwind_10327ef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CRendererPosPassThru_GetMediaTime_eh_unwind(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CRendererPosPassThru_GetMediaTime_eh_unwind(a0, a1, a2) CRendererPosPassThru_GetMediaTime_eh_unwind((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
