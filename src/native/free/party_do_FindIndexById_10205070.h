/* party_do_FindIndexById_10205070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t party_do_FindIndexById(struct o_10205070_0 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define party_do_FindIndexById(a0, a1) party_do_FindIndexById((struct o_10205070_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
