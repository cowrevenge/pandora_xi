/* FsGlobalConfigMenu_logic_small_1019c3c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsGlobalConfigMenu_logic_small(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, struct o_1019c3a0_0 **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsGlobalConfigMenu_logic_small(a0, a1, a2, a3, a4) FsGlobalConfigMenu_logic_small((a0), (a1), (a2), (struct o_1019c3a0_0 **)(uintptr_t)(a3), (void *)(uintptr_t)(a4))
#endif
