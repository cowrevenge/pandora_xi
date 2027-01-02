/* YmElem_DisintegrateByBBX_10054470 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmElem_DisintegrateByBBX(struct o_10053840_7 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmElem_DisintegrateByBBX(a0, a1, a2, a3, a4) (XI_SP(a1) YmElem_DisintegrateByBBX((struct o_10053840_7 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
#endif
