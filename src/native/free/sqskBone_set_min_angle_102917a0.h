/* sqskBone_set_min_angle_102917a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqskBone_set_min_angle(struct o_10082090_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqskBone_set_min_angle(a0, a1) ((uint32_t)(uintptr_t)sqskBone_set_min_angle((struct o_10082090_0 *)(uintptr_t)(a0), (a1)))
#endif
