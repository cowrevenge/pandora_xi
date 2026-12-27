/* FsConfig_do_pol_viewer_api_slot_30c_wrapper_10193aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsConfig_do_pol_viewer_api_slot_30c_wrapper(uintptr_t param_1, uint32_t in_edi, struct o_10193aa0_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_do_pol_viewer_api_slot_30c_wrapper(a0, a1, a2, a3, a4, a5) FsConfig_do_pol_viewer_api_slot_30c_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (struct o_10193aa0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
