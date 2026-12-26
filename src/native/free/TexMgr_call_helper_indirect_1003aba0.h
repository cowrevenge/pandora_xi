/* TexMgr_call_helper_indirect_1003aba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TexMgr_call_helper_indirect(uint32_t param_1, uint32_t in_eax, struct o_1003aa20_0 **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TexMgr_call_helper_indirect(a0, a1, a2, a3) TexMgr_call_helper_indirect((a0), (a1), (struct o_1003aa20_0 **)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
#endif
