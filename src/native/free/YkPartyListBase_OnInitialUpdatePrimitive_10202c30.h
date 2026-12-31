/* YkPartyListBase_OnInitialUpdatePrimitive_10202c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkPartyListBase_OnInitialUpdatePrimitive(struct o_10202c30_0 *self, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkPartyListBase_OnInitialUpdatePrimitive(a0, a1, a2) YkPartyListBase_OnInitialUpdatePrimitive((struct o_10202c30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
#endif
