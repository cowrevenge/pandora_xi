/* YmResourceFile_DeleteAllChild_10073f20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmResourceFile_DeleteAllChild(uint32_t arg4, uint32_t arg5, uintptr_t *arg1, struct o_10073f20_3 *arg2, uint32_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResourceFile_DeleteAllChild(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YmResourceFile_DeleteAllChild((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (struct o_10073f20_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
