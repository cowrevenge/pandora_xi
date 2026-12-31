/* sqinIOLoadInfluenceFile_wrapper_102b29a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqinIOLoadInfluenceFile_wrapper(uint32_t in_eax, uint32_t in_edx, struct o_102b2580_1 *arg_0x4, void *arg_0x8, uintptr_t arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqinIOLoadInfluenceFile_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) sqinIOLoadInfluenceFile_wrapper((a0), (a1), (struct o_102b2580_1 *)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
#endif
