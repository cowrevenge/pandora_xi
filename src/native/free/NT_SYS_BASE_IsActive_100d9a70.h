/* NT_SYS_BASE_IsActive_100d9a70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NT_SYS_BASE_IsActive(struct o_100d9a70_0 *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NT_SYS_BASE_IsActive(a0, a1) NT_SYS_BASE_IsActive((struct o_100d9a70_0 *)(uintptr_t)(a0), (a1))
#endif
