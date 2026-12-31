/* FDtXi_FDtXi_touch_globals_101149c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtXi_FDtXi_touch_globals(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtXi_FDtXi_touch_globals(a0) FDtXi_FDtXi_touch_globals((uintptr_t *)(uintptr_t)(a0))
#endif
