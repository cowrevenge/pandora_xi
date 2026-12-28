/* macro_set_default_name_shared_step_101a74f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t macro_set_default_name_shared_step(uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edx, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define macro_set_default_name_shared_step(a0, a1, a2, a3, a4) macro_set_default_name_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4))
#endif
