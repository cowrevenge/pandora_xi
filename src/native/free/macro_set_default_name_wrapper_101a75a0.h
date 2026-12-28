/* macro_set_default_name_wrapper_101a75a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t macro_set_default_name_wrapper(uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define macro_set_default_name_wrapper(a0, a1, a2, a3) (XI_SP(a1) macro_set_default_name_wrapper((a0), (uintptr_t)(uintptr_t)(a2), (a3)))
#endif
