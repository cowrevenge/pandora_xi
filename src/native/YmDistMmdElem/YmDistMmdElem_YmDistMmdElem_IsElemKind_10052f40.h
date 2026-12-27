/* YmDistMmdElem_YmDistMmdElem_IsElemKind_10052f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmDistMmdElem_YmDistMmdElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmDistMmdElem_YmDistMmdElem_IsElemKind(a0, a1) YmDistMmdElem_YmDistMmdElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
