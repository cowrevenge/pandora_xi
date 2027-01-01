/* DmsgText_IsTypeRange_10258010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DmsgText_IsTypeRange(struct o_10155040_v3 *ptr, uintptr_t eax, uintptr_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_IsTypeRange(a0, a1, a2, a3) DmsgText_IsTypeRange((struct o_10155040_v3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
