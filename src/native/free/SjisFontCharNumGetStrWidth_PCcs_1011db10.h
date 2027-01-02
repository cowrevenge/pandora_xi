/* SjisFontCharNumGetStrWidth_PCcs_1011db10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SjisFontCharNumGetStrWidth_PCcs(void *self, uint8_t *arg1, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SjisFontCharNumGetStrWidth_PCcs(a0, a1, a2, a3, a4) SjisFontCharNumGetStrWidth_PCcs((void *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
