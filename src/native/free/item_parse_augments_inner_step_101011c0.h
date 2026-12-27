/* item_parse_augments_inner_step_101011c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t item_parse_augments_inner_step(uintptr_t in_ebx, uintptr_t in_edi, uintptr_t arg_0x4, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_parse_augments_inner_step(a0, a1, a2, a3, a4) item_parse_augments_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))
#endif
