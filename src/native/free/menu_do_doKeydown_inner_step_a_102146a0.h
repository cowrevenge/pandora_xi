/* menu_do_doKeydown_inner_step_a_102146a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_do_doKeydown_inner_step_a(struct o_10214660_0 *self, uint32_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_do_doKeydown_inner_step_a(a0, a1, a2, a3) (XI_SP(a3) menu_do_doKeydown_inner_step_a((struct o_10214660_0 *)(uintptr_t)(a0), (a1), (a2)))
#endif
