/* CTkMenuData_clear_ptrs_1011b380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuData_clear_ptrs(struct o_1010c990_v323 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuData_clear_ptrs(a0) ((uint32_t)(uintptr_t)CTkMenuData_clear_ptrs((struct o_1010c990_v323 *)(uintptr_t)(a0)))
#endif
