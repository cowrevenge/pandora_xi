/* fs_free_owned_pointer_thunk_on_static_object_e_10152920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fs_free_owned_pointer_thunk_on_static_object_e(uintptr_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fs_free_owned_pointer_thunk_on_static_object_e(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)fs_free_owned_pointer_thunk_on_static_object_e((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
