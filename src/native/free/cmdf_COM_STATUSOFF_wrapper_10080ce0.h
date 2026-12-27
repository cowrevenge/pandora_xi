/* cmdf_COM_STATUSOFF_wrapper_10080ce0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmdf_COM_STATUSOFF_wrapper(uint32_t eax, uint32_t ecx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmdf_COM_STATUSOFF_wrapper(a0, a1, a2) cmdf_COM_STATUSOFF_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
