/* flare_forward_indirect_a_1003ee40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t flare_forward_indirect_a(uint32_t in_eax, uint32_t in_edx, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define flare_forward_indirect_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) flare_forward_indirect_a((a0), (a1), (a2))))
#endif
