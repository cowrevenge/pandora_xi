/* CIwNameMenu_capitalize_name_10238480 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CIwNameMenu_capitalize_name(uint8_t *arg1, uintptr_t in_df, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwNameMenu_capitalize_name(a0, a1, a2) CIwNameMenu_capitalize_name((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
