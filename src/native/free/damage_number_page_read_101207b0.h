/* damage_number_page_read_101207b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t damage_number_page_read(struct o_101207b0_0 *self, uint32_t arg1, struct o_100013c0_t3 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define damage_number_page_read(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) damage_number_page_read((struct o_101207b0_0 *)(uintptr_t)(a0), (a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
