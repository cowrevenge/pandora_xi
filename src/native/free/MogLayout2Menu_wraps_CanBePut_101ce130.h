/* MogLayout2Menu_wraps_CanBePut_101ce130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MogLayout2Menu_wraps_CanBePut(struct o_101ce130_0 *self, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MogLayout2Menu_wraps_CanBePut(a0, a1, a2, a3) MogLayout2Menu_wraps_CanBePut((struct o_101ce130_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
#endif
