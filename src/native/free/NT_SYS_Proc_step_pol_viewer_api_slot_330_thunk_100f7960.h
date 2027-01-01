/* NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk_100f7960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk(a0, a1, a2, a3) (XI_SP(a0) NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
