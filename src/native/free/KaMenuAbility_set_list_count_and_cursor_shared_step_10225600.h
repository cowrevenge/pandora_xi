/* KaMenuAbility_set_list_count_and_cursor_shared_step_10225600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaMenuAbility_set_list_count_and_cursor_shared_step(uintptr_t arg1, uintptr_t arg2, struct o_10225600_2 *arg3, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuAbility_set_list_count_and_cursor_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)KaMenuAbility_set_list_count_and_cursor_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10225600_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
