/* fs_free_owned_pointer_thunk_on_static_object_i_10152a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fs_free_owned_pointer_thunk_on_static_object_i(uint32_t ecx, uint32_t edx, uint32_t saved_edx, uintptr_t *out_edx, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fs_free_owned_pointer_thunk_on_static_object_i(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) fs_free_owned_pointer_thunk_on_static_object_i((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
#endif
