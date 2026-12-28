/* YmParentTask_Resume_wrapper_10074a80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmParentTask_Resume_wrapper(struct o_10074a80_0 *self, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmParentTask_Resume_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmParentTask_Resume_wrapper((struct o_10074a80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
