/* YmSpecularVumElem_YmSpecularVumElem_IsElemKind_100410e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmSpecularVumElem_YmSpecularVumElem_IsElemKind(uint32_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSpecularVumElem_YmSpecularVumElem_IsElemKind(a0, a1) YmSpecularVumElem_YmSpecularVumElem_IsElemKind((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
