/* FsKeyboardConfigMenuInterfaceSubA_return_false_1019cce0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsKeyboardConfigMenuInterfaceSubA_return_false(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsKeyboardConfigMenuInterfaceSubA_return_false(a0) FsKeyboardConfigMenuInterfaceSubA_return_false((uintptr_t *)(uintptr_t)(a0))
#endif
