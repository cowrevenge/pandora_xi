/* fclose_wrapper_102a8e50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fclose_wrapper(void *arg1, uintptr_t in_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fclose_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) fclose_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
