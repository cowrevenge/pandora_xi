/* FurnitureLocatedInfo_Dislocate_101ceef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FurnitureLocatedInfo_Dislocate(uintptr_t self, struct o_101ceef0_1 *arg1, uint32_t in_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FurnitureLocatedInfo_Dislocate(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FurnitureLocatedInfo_Dislocate((uintptr_t)(uintptr_t)(a0), (struct o_101ceef0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
