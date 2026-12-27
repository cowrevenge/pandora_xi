/* linkshell_slot_list_contains_101e4ce0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t linkshell_slot_list_contains(uintptr_t arg1, uintptr_t arg2, uint8_t *arg3, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define linkshell_slot_list_contains(a0, a1, a2, a3) ((uint32_t)(uintptr_t)linkshell_slot_list_contains((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
