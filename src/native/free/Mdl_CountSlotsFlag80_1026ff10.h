/* Mdl_CountSlotsFlag80_1026ff10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Mdl_CountSlotsFlag80(struct o_100013c0_t3 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_CountSlotsFlag80(a0) Mdl_CountSlotsFlag80((struct o_100013c0_t3 *)(uintptr_t)(a0))
#endif
