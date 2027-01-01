/* forward_to_FsFileThreadManager_uninit_stub_1019f730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void forward_to_FsFileThreadManager_uninit_stub(struct o_1019f730_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_FsFileThreadManager_uninit_stub(a0, a1, a2, a3, a4) (XI_SP(a2) forward_to_FsFileThreadManager_uninit_stub((struct o_1019f730_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
