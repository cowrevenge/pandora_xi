/* fs_free_owned_pointer_thunk_on_static_object_y_10152e20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fs_free_owned_pointer_thunk_on_static_object_y(uint32_t edx, uint32_t edx_in, uintptr_t *out_edx, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fs_free_owned_pointer_thunk_on_static_object_y(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fs_free_owned_pointer_thunk_on_static_object_y((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
