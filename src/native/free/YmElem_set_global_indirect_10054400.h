/* YmElem_set_global_indirect_10054400 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmElem_set_global_indirect(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmElem_set_global_indirect(a0) YmElem_set_global_indirect((uintptr_t)(uintptr_t)(a0))
#endif
