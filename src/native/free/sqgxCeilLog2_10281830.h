/* sqgxCeilLog2_10281830 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxCeilLog2(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxCeilLog2(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sqgxCeilLog2(((a0) == 0x1028183fu ? 1u : (a0) == 0x10281846u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
