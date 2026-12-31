/* nt_call_helper_indirect_100dbda0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t nt_call_helper_indirect(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define nt_call_helper_indirect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)nt_call_helper_indirect(((a0) == 0x100dbda8u ? 1u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
