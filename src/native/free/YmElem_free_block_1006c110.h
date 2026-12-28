/* YmElem_free_block_1006c110 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmElem_free_block(void *self, void *in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmElem_free_block(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmElem_free_block((void *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
#endif
