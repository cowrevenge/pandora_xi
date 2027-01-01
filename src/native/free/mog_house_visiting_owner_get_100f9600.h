/* mog_house_visiting_owner_get_100f9600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void mog_house_visiting_owner_get(struct o_100f9600_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define mog_house_visiting_owner_get(a0, a1) mog_house_visiting_owner_get((struct o_100f9600_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
