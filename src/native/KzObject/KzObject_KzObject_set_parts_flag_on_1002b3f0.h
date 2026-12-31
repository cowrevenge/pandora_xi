/* KzObject_KzObject_set_parts_flag_on_1002b3f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzObject_KzObject_set_parts_flag_on(void *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzObject_KzObject_set_parts_flag_on(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)KzObject_KzObject_set_parts_flag_on((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
