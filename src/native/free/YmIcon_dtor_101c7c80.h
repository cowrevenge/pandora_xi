/* YmIcon_dtor_101c7c80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmIcon_dtor(struct o_100013c0_v172 ***self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmIcon_dtor(a0, a1, a2, a3) (XI_SP(a2) YmIcon_dtor((struct o_100013c0_v172 ***)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
