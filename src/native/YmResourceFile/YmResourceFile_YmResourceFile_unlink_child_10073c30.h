/* YmResourceFile_YmResourceFile_unlink_child_10073c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResourceFile_YmResourceFile_unlink_child(uintptr_t arg4, struct o_10073c30_2 **arg1, struct o_10073c30_2 *arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResourceFile_YmResourceFile_unlink_child(a0, a1, a2, a3) YmResourceFile_YmResourceFile_unlink_child((uintptr_t)(uintptr_t)(a0), (struct o_10073c30_2 **)(uintptr_t)(a1), (struct o_10073c30_2 *)(uintptr_t)(a2), (a3))
#endif
