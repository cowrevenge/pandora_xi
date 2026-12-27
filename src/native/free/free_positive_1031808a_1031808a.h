/* free_positive_1031808a_1031808a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_positive_1031808a(double *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_positive_1031808a(a0) free_positive_1031808a((double *)(uintptr_t)(a0))
#endif
