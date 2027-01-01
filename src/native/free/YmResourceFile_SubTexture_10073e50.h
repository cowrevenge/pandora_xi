/* YmResourceFile_SubTexture_10073e50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10004eb0_0 *YmResourceFile_SubTexture(uint32_t arg4, struct o_10004ed0_0 *arg1, uintptr_t arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResourceFile_SubTexture(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmResourceFile_SubTexture((a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
