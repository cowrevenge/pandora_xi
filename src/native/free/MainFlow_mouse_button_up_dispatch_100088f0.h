/* MainFlow_mouse_button_up_dispatch_100088f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MainFlow_mouse_button_up_dispatch(struct o_100088f0_0 *self, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MainFlow_mouse_button_up_dispatch(a0, a1, a2, a3) MainFlow_mouse_button_up_dispatch((struct o_100088f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
#endif
