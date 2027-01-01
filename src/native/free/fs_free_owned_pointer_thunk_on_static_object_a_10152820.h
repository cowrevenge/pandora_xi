/* fs_free_owned_pointer_thunk_on_static_object_a_10152820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fs_free_owned_pointer_thunk_on_static_object_a(uintptr_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fs_free_owned_pointer_thunk_on_static_object_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) fs_free_owned_pointer_thunk_on_static_object_a((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
