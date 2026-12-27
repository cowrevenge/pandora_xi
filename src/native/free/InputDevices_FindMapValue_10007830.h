/* InputDevices_FindMapValue_10007830 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t InputDevices_FindMapValue(struct o_10007830_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define InputDevices_FindMapValue(a0, a1, a2, a3) ((uint32_t)(uintptr_t)InputDevices_FindMapValue((struct o_10007830_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
