/* send_0x03B_subcontainer_c_wrapper_10134530 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t send_0x03B_subcontainer_c_wrapper(uintptr_t self, uint32_t in_eax, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_0x03B_subcontainer_c_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) send_0x03B_subcontainer_c_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
