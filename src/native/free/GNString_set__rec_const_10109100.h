/* GNString_set__rec_const_10109100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void GNString_set__rec_const(struct o_1000f790_v127 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GNString_set__rec_const(a0) GNString_set__rec_const((struct o_1000f790_v127 *)(uintptr_t)(a0))
#endif
