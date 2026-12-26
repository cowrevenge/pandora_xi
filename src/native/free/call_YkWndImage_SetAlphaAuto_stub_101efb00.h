/* call_YkWndImage_SetAlphaAuto_stub_101efb00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void call_YkWndImage_SetAlphaAuto_stub(uint32_t in_eax, struct o_101efad0_0 **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_YkWndImage_SetAlphaAuto_stub(a0, a1, a2) call_YkWndImage_SetAlphaAuto_stub((a0), (struct o_101efad0_0 **)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
#endif
