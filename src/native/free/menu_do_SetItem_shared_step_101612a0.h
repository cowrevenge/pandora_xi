/* menu_do_SetItem_shared_step_101612a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_do_SetItem_shared_step(struct o_101612a0_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_do_SetItem_shared_step(a0, a1) menu_do_SetItem_shared_step((struct o_101612a0_0 *)(uintptr_t)(a0), (a1))
#endif
