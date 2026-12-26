/* MoProcessor_PopFreeIndex_10052910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MoProcessor_PopFreeIndex(uint32_t *param_1, uint32_t *in_ecx, uint32_t **out_eax, struct o_1004e3f0_iVar2 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MoProcessor_PopFreeIndex(a0, a1, a2, a3) MoProcessor_PopFreeIndex((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t **)(uintptr_t)(a2), (struct o_1004e3f0_iVar2 **)(uintptr_t)(a3))
#endif
