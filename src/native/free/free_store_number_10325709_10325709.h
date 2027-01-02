/* free_store_number_10325709_10325709 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_store_number_10325709(uint32_t *arg0_addr, uint8_t **pptr, uint32_t *pcount, uintptr_t ebp, uint32_t ebx, uintptr_t edi, uint32_t esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_store_number_10325709(a0, a1, a2, a3, a4, a5, a6) free_store_number_10325709((a0), (uint8_t **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6))
#endif
