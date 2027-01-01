/* sqskBone_set_max_angle_102917b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqskBone_set_max_angle(struct o_10251090_v208 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqskBone_set_max_angle(a0, a1) sqskBone_set_max_angle((struct o_10251090_v208 *)(uintptr_t)(a0), (a1))
#endif
