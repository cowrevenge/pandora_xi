/* fs_free_owned_pointer_thunk_on_static_object_r_10152c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fs_free_owned_pointer_thunk_on_static_object_r(void *self, uint32_t ecx, uint32_t entry_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fs_free_owned_pointer_thunk_on_static_object_r(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fs_free_owned_pointer_thunk_on_static_object_r((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
