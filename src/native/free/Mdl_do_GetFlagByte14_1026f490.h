/* Mdl_do_GetFlagByte14_1026f490 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Mdl_do_GetFlagByte14(uint32_t param_1, uint32_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_do_GetFlagByte14(a0, a1, a2, a3, a4) Mdl_do_GetFlagByte14((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
