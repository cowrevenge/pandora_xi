/* DmsgText_Align4_102575b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DmsgText_Align4(uint32_t param, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_Align4(a0, a1) DmsgText_Align4((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
