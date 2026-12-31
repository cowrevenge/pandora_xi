/* FsSkb__GetKeyboardType_101af580 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsSkb__GetKeyboardType(struct o_101af580_0 *self, uintptr_t arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSkb__GetKeyboardType(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FsSkb__GetKeyboardType((struct o_101af580_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
