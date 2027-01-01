/* gc_count_party_members_100e9850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gc_count_party_members(struct o_100e9850_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gc_count_party_members(a0, a1) gc_count_party_members((struct o_100e9850_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
