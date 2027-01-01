/* preprocessArg_set_global_helper_10081440 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t preprocessArg_set_global_helper(uint32_t param, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define preprocessArg_set_global_helper(a0, a1) preprocessArg_set_global_helper((a0), (uintptr_t)(uintptr_t)(a1))
#endif
