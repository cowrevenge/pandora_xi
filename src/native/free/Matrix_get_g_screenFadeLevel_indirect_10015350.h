/* Matrix_get_g_screenFadeLevel_indirect_10015350 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Matrix_get_g_screenFadeLevel_indirect(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Matrix_get_g_screenFadeLevel_indirect(a0) Matrix_get_g_screenFadeLevel_indirect((uintptr_t *)(uintptr_t)(a0))
#endif
