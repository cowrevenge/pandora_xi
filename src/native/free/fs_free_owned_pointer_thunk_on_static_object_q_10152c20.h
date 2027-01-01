/* fs_free_owned_pointer_thunk_on_static_object_q_10152c20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fs_free_owned_pointer_thunk_on_static_object_q(uint32_t edx_val, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fs_free_owned_pointer_thunk_on_static_object_q(a0, a1) ((uint32_t)(uintptr_t)fs_free_owned_pointer_thunk_on_static_object_q((a0), (uintptr_t)(uintptr_t)(a1)))
#endif
