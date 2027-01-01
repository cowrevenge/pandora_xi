/* NameGen_pick_random_from_file_10235460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NameGen_pick_random_from_file(void *self, uint8_t *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NameGen_pick_random_from_file(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) NameGen_pick_random_from_file((void *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
