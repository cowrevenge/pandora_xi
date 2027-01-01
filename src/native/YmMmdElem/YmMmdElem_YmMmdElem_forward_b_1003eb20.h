/* YmMmdElem_YmMmdElem_forward_b_1003eb20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmMmdElem_YmMmdElem_forward_b(uint32_t in_eax, uint32_t in_edx, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmMmdElem_YmMmdElem_forward_b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) YmMmdElem_YmMmdElem_forward_b((a0), (a1), (a2))))
#endif
