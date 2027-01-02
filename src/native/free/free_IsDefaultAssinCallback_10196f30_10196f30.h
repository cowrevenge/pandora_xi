/* free_IsDefaultAssinCallback_10196f30_10196f30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_IsDefaultAssinCallback_10196f30(uint32_t arg2, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_IsDefaultAssinCallback_10196f30(a0, a1, a2, a3, a4, a5) (XI_SP(a2) free_IsDefaultAssinCallback_10196f30((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5)))
#endif
