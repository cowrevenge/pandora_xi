/* fs_free_owned_pointer_thunk_on_static_object_v_10152d60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fs_free_owned_pointer_thunk_on_static_object_v(uint32_t edx, uintptr_t *out_edx, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fs_free_owned_pointer_thunk_on_static_object_v(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) fs_free_owned_pointer_thunk_on_static_object_v((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
#endif
