/* fs_free_owned_pointer_thunk_on_static_object_m_10152b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fs_free_owned_pointer_thunk_on_static_object_m(uint32_t edx_arg, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fs_free_owned_pointer_thunk_on_static_object_m(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) fs_free_owned_pointer_thunk_on_static_object_m((a0), (uintptr_t *)(uintptr_t)(a2))))
#endif
