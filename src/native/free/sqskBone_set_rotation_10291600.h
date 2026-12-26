/* sqskBone_set_rotation_10291600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqskBone_set_rotation(uintptr_t arg_0x4, struct o_1026e140_1 *arg_0x8, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqskBone_set_rotation(a0, a1, a2, a3) sqskBone_set_rotation((uintptr_t)(uintptr_t)(a1), (struct o_1026e140_1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
