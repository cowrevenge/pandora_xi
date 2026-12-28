/* map_object_get_matrix_ptr_10171030 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t map_object_get_matrix_ptr(struct o_10171030_0 *self, uintptr_t arg1, struct o_100279b0_0 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define map_object_get_matrix_ptr(a0, a1, a2) ((uint32_t)(uintptr_t)map_object_get_matrix_ptr((struct o_10171030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100279b0_0 *)(uintptr_t)(a2)))
#endif
