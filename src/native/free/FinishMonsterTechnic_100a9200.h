/* FinishMonsterTechnic_100a9200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FinishMonsterTechnic(struct o_100446a0_v320 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_100a9200_5 *arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FinishMonsterTechnic(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FinishMonsterTechnic((struct o_100446a0_v320 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (struct o_100a9200_5 *)(uintptr_t)(a5)))
#endif
