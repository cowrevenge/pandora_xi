/* free_crtGetStringTypeW_seh_filter_10323f01_10323f01 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_crtGetStringTypeW_seh_filter_10323f01(void *self, uint32_t eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_crtGetStringTypeW_seh_filter_10323f01(a0, a1, a2) free_crtGetStringTypeW_seh_filter_10323f01((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
