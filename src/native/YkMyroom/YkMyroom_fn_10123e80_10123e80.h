/* YkMyroom_fn_10123e80_10123e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkMyroom_fn_10123e80(uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_fn_10123e80(a0) ((uint32_t)(uintptr_t)YkMyroom_fn_10123e80((uintptr_t)(uintptr_t)(a0)))
#endif
