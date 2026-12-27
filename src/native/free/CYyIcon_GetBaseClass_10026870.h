/* CYyIcon_GetBaseClass_10026870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyIcon_GetBaseClass(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyIcon_GetBaseClass(a0) CYyIcon_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
#endif
