/* YkWndItem_container_string_id_101effe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItem_container_string_id(uintptr_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItem_container_string_id(a0, a1) YkWndItem_container_string_id((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
