/* DynVBCtor_ReturnZero_10043de0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DynVBCtor_ReturnZero(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DynVBCtor_ReturnZero(a0) DynVBCtor_ReturnZero((uintptr_t *)(uintptr_t)(a0))
#endif
