/* XiEvent_CodeGetLanguageId_100ba100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeGetLanguageId(struct o_100afcf0_0 *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeGetLanguageId(a0, a1, a2) XiEvent_CodeGetLanguageId((struct o_100afcf0_0 *)(uintptr_t)(a0), (a1))
#endif
