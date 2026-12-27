/* YkMyroom_locate_furniture_by_slot_inner_step_101cdd60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkMyroom_locate_furniture_by_slot_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_locate_furniture_by_slot_inner_step(a0, a1, a2) YkMyroom_locate_furniture_by_slot_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
