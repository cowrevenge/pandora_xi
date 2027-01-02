/* YmSoundElem_GetDataBuffer_100361f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmSoundElem_GetDataBuffer(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSoundElem_GetDataBuffer(a0, a1, a2) YmSoundElem_GetDataBuffer((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
