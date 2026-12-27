/* ErrorReportSubA_return_constant_indirect_10018420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ErrorReportSubA_return_constant_indirect(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ErrorReportSubA_return_constant_indirect(a0) ErrorReportSubA_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
#endif
