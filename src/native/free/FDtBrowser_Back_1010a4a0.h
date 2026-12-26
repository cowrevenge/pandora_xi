/* FDtBrowser_Back_1010a4a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtBrowser_Back(struct o_1010a4a0_0 *param_1, uint32_t *out_eax, struct o_1010d250_0 **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtBrowser_Back(a0, a1, a2, a3) FDtBrowser_Back((struct o_1010a4a0_0 *)(uintptr_t)(a0), (a1), (struct o_1010d250_0 **)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
#endif
