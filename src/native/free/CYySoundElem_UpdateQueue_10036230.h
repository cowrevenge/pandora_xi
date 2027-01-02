/* CYySoundElem_UpdateQueue_10036230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYySoundElem_UpdateQueue(uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYySoundElem_UpdateQueue(a0, a1, a2, a3, a4) (XI_SP(a2) CYySoundElem_UpdateQueue((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
