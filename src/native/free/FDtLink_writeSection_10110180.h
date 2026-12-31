/* FDtLink_writeSection_10110180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FDtLink_writeSection(struct o_10110180_0 *self, void *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtLink_writeSection(a0, a1, a2, a3) (XI_SP(a2) FDtLink_writeSection((struct o_10110180_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
