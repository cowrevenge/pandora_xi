/* pol_viewer_api_slot_698_wrapper_10216480 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t pol_viewer_api_slot_698_wrapper(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define pol_viewer_api_slot_698_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)pol_viewer_api_slot_698_wrapper(((a0) == 0x10216490u ? 1u : (a0) == 0x10216497u ? 2u : (a0) == 0x1021649cu ? 3u : (a0) == 0x102164a1u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
