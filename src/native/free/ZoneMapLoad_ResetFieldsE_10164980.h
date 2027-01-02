/* ZoneMapLoad_ResetFieldsE_10164980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ZoneMapLoad_ResetFieldsE(struct o_10164980_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMapLoad_ResetFieldsE(a0) ZoneMapLoad_ResetFieldsE((struct o_10164980_0 *)(uintptr_t)(a0))
#endif
