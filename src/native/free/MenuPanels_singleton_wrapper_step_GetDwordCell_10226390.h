/* MenuPanels_singleton_wrapper_step_GetDwordCell_10226390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MenuPanels_singleton_wrapper_step_GetDwordCell(struct o_10226390_0 *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_singleton_wrapper_step_GetDwordCell(a0, a1, a2) ((uint32_t)(uintptr_t)MenuPanels_singleton_wrapper_step_GetDwordCell((struct o_10226390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
