/* menu_mcrselop_fn_101a6610_101a6610 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_mcrselop_fn_101a6610(struct o_101a6610_0 *self, struct o_100679e0_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_mcrselop_fn_101a6610(a0, a1, a2) (XI_SP(a2) menu_mcrselop_fn_101a6610((struct o_101a6610_0 *)(uintptr_t)(a0), (struct o_100679e0_0 *)(uintptr_t)(a1)))
#endif
