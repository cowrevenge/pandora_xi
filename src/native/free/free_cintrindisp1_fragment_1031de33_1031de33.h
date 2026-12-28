/* free_cintrindisp1_fragment_1031de33_1031de33 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_cintrindisp1_fragment_1031de33(void *self, uintptr_t in_eax, uint8_t *in_ebp, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_cintrindisp1_fragment_1031de33(a0, a1, a2, a3) ((uint32_t)(uintptr_t)free_cintrindisp1_fragment_1031de33((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
