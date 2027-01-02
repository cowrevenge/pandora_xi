/* FDtHist_SetAttrValue_inner_step_1010e0a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FDtHist_SetAttrValue_inner_step(uintptr_t self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHist_SetAttrValue_inner_step(a0, a1) FDtHist_SetAttrValue_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
