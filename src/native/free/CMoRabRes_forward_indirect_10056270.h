/* CMoRabRes_forward_indirect_10056270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoRabRes_forward_indirect(struct o_10041af0_v6 *self, uint32_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoRabRes_forward_indirect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CMoRabRes_forward_indirect((struct o_10041af0_v6 *)(uintptr_t)(a0), (a2), (a3))))
#endif
