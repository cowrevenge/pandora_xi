/* FaqHelp_ReturnTrue_1021bcb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FaqHelp_ReturnTrue(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqHelp_ReturnTrue(a0) FaqHelp_ReturnTrue((uintptr_t *)(uintptr_t)(a0))
#endif
