/* free_sbh_heap_init_1031b7ed_1031b7ed - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_sbh_heap_init_1031b7ed(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_sbh_heap_init_1031b7ed(a0, a1, a2) ((uint32_t)(uintptr_t)free_sbh_heap_init_1031b7ed(((a0) == 0x1031b809u ? 1u : (a0) == 0x1031b80au ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
