/* YmResourceFile_SetDvdPos_10074140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmResourceFile_SetDvdPos(struct o_10074140_0 *self, struct o_10004ed0_0 *arg1, struct o_100195c0_0 *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResourceFile_SetDvdPos(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmResourceFile_SetDvdPos((struct o_10074140_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_100195c0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
