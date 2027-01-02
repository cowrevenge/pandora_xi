/* CYyTexMng_FindByName_1003ac80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1003ac80_r *CYyTexMng_FindByName(void *self, uint8_t *arg1, uintptr_t in_ebx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyTexMng_FindByName(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CYyTexMng_FindByName((void *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
