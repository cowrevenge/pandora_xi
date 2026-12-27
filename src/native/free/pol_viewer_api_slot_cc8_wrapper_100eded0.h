/* pol_viewer_api_slot_cc8_wrapper_100eded0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t pol_viewer_api_slot_cc8_wrapper(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define pol_viewer_api_slot_cc8_wrapper(a0, a1, a2) ((uint32_t)(uintptr_t)pol_viewer_api_slot_cc8_wrapper(((a0) == 0x100eded5u ? 1u : (a0) == 0x100eded9u ? 2u : (a0) == 0x100ededeu ? 3u : (a0) == 0x100edee2u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
