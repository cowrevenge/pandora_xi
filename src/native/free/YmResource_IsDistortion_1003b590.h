/* YmResource_IsDistortion_1003b590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResource_IsDistortion(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResource_IsDistortion(a0) YmResource_IsDistortion((uintptr_t *)(uintptr_t)(a0))
#endif
