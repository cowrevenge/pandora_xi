/* YmResourceFile_fn_10074280_10074280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResourceFile_fn_10074280(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResourceFile_fn_10074280(a0) YmResourceFile_fn_10074280((uintptr_t)(uintptr_t)(a0))
#endif
