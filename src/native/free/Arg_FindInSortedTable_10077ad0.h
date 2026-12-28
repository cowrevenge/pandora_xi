/* Arg_FindInSortedTable_10077ad0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Arg_FindInSortedTable(struct o_10077ad0_0 *arg1, struct o_10065250_v113 *arg2, uint32_t in_ebx, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Arg_FindInSortedTable(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Arg_FindInSortedTable((struct o_10077ad0_0 *)(uintptr_t)(a0), (struct o_10065250_v113 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
#endif
