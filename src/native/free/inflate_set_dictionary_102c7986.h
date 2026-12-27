/* inflate_set_dictionary_102c7986 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void inflate_set_dictionary(struct o_102c7986_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define inflate_set_dictionary(a0, a1, a2, a3, a4) inflate_set_dictionary((struct o_102c7986_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
#endif
