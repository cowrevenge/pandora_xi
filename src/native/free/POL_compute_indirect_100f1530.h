/* POL_compute_indirect_100f1530 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t POL_compute_indirect(uintptr_t param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define POL_compute_indirect(a0) ((uint32_t)(uintptr_t)POL_compute_indirect((uintptr_t)(uintptr_t)(a0)))
#endif
