/* XiArea_XiArea_get_member_ptr_a_10186ef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiArea_XiArea_get_member_ptr_a(uint32_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiArea_XiArea_get_member_ptr_a(a0, a1) XiArea_XiArea_get_member_ptr_a((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
