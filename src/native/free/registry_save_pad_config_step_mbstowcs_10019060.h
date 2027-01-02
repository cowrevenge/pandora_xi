/* registry_save_pad_config_step_mbstowcs_10019060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t registry_save_pad_config_step_mbstowcs(uint32_t pnx_entry, struct o_10018f80_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define registry_save_pad_config_step_mbstowcs(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) registry_save_pad_config_step_mbstowcs(((a0) == 0x1001909du ? 1u : (a0) == 0x100190cfu ? 2u : 0u), (struct o_10018f80_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
