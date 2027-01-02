/* KmItem_container_needs_sort_inner_step_1021bc90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KmItem_container_needs_sort_inner_step(struct o_1021bc90_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KmItem_container_needs_sort_inner_step(a0, a1) KmItem_container_needs_sort_inner_step((struct o_1021bc90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
