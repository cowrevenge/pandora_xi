/* Mdl_compute_indirect_1026fb10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Mdl_compute_indirect(struct o_10005a40_v6732 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_compute_indirect(a0) Mdl_compute_indirect((struct o_10005a40_v6732 *)(uintptr_t)(a0))
#endif
