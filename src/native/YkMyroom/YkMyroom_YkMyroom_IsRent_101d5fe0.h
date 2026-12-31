/* YkMyroom_YkMyroom_IsRent_101d5fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkMyroom_YkMyroom_IsRent(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_YkMyroom_IsRent(a0) YkMyroom_YkMyroom_IsRent((uintptr_t *)(uintptr_t)(a0))
#endif
