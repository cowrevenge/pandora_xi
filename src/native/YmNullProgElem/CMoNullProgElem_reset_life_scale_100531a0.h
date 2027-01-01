/* CMoNullProgElem_reset_life_scale_100531a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMoNullProgElem_reset_life_scale(struct o_100531a0_0 *param_1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoNullProgElem_reset_life_scale(a0, a1) CMoNullProgElem_reset_life_scale((struct o_100531a0_0 *)(uintptr_t)(a0), (a1))
#endif
