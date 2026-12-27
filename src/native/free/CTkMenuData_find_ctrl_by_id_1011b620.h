/* CTkMenuData_find_ctrl_by_id_1011b620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkMenuData_find_ctrl_by_id(struct o_1011b620_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuData_find_ctrl_by_id(a0, a1) CTkMenuData_find_ctrl_by_id((struct o_1011b620_0 *)(uintptr_t)(a0), (a1))
#endif
