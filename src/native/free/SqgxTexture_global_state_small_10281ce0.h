/* SqgxTexture_global_state_small_10281ce0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqgxTexture_global_state_small(uint32_t param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxTexture_global_state_small(a0, a1) ((uint32_t)(uintptr_t)SqgxTexture_global_state_small((a0), (a1)))
#endif
