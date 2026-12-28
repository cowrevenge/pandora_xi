/* YmResourceFile_FindResourceUnder_100724c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResourceFile_FindResourceUnder(uintptr_t param_1, struct o_10042660_0 *param_2, uint32_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResourceFile_FindResourceUnder(a0, a1, a2, a3, a4, a5) YmResourceFile_FindResourceUnder((uintptr_t)(uintptr_t)(a0), (struct o_10042660_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
