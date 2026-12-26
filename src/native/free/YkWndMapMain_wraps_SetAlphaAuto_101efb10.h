/* YkWndMapMain_wraps_SetAlphaAuto_101efb10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMapMain_wraps_SetAlphaAuto(uint32_t in_eax, struct o_101efad0_0 **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_wraps_SetAlphaAuto(a0, a1, a2) YkWndMapMain_wraps_SetAlphaAuto((a0), (struct o_101efad0_0 **)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
#endif
