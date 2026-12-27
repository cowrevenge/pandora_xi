/* SqmdSort_compute_indirect_1029b460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqmdSort_compute_indirect(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmdSort_compute_indirect(a0) SqmdSort_compute_indirect((uintptr_t *)(uintptr_t)(a0))
#endif
