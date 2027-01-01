/* YmResourceFile_fn_10074110_10074110 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmResourceFile_fn_10074110(struct o_10074110_0 *param_1, struct o_10004ed0_0 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResourceFile_fn_10074110(a0, a1) ((uint32_t)(uintptr_t)YmResourceFile_fn_10074110((struct o_10074110_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1)))
#endif
