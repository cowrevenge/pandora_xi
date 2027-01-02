/* CodeCHOCOBO_7XiEventFv_forward_helper_1009ac10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CodeCHOCOBO_7XiEventFv_forward_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_10003640_1 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CodeCHOCOBO_7XiEventFv_forward_helper(a0, a1, a2, a3) CodeCHOCOBO_7XiEventFv_forward_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (struct o_10003640_1 *)(uintptr_t)(a3))
#endif
