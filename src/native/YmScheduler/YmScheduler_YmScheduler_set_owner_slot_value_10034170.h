/* YmScheduler_YmScheduler_set_owner_slot_value_10034170 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmScheduler_YmScheduler_set_owner_slot_value(struct o_10019a30_0 *param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_YmScheduler_set_owner_slot_value(a0, a1, a2) YmScheduler_YmScheduler_set_owner_slot_value((struct o_10019a30_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
