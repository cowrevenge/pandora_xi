/* AbilitySortMenuSubI_global_state_small_1012e0a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t AbilitySortMenuSubI_global_state_small(uint32_t unused_arg0, uint32_t arg1, uint32_t eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AbilitySortMenuSubI_global_state_small(a0, a1, a2, a3) ((uint32_t)(uintptr_t)AbilitySortMenuSubI_global_state_small((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
