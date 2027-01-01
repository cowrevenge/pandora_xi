/* CTkLoot_CTkLoot_OpenLoot_inner_step_1013f0d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkLoot_CTkLoot_OpenLoot_inner_step(struct x_CTkLoot *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkLoot_CTkLoot_OpenLoot_inner_step(a0, a1, a2, a3) CTkLoot_CTkLoot_OpenLoot_inner_step((struct x_CTkLoot *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif
