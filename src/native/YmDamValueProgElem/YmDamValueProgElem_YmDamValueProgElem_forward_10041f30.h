/* YmDamValueProgElem_YmDamValueProgElem_forward_10041f30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmDamValueProgElem_YmDamValueProgElem_forward(uint32_t in_eax, uint32_t in_edx, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmDamValueProgElem_YmDamValueProgElem_forward(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) YmDamValueProgElem_YmDamValueProgElem_forward((a0), (a1), (a2))))
#endif
