/* CApp_get_global_indirect_a_10016460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CApp_get_global_indirect_a(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CApp_get_global_indirect_a(a0) CApp_get_global_indirect_a((uintptr_t *)(uintptr_t)(a0))
#endif
