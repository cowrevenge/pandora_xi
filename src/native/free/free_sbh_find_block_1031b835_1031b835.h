/* free_sbh_find_block_1031b835_1031b835 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_sbh_find_block_1031b835(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_sbh_find_block_1031b835(a0, a1, a2) ((uint32_t)(uintptr_t)free_sbh_find_block_1031b835((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
