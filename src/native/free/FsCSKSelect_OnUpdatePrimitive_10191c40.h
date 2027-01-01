/* FsCSKSelect_OnUpdatePrimitive_10191c40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsCSKSelect_OnUpdatePrimitive(struct o_10191c40_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCSKSelect_OnUpdatePrimitive(a0) ((uint32_t)(uintptr_t)FsCSKSelect_OnUpdatePrimitive((struct o_10191c40_0 *)(uintptr_t)(a0)))
#endif
