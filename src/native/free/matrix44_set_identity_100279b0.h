/* matrix44_set_identity_100279b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t matrix44_set_identity(struct o_10003890_v407 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define matrix44_set_identity(a0) matrix44_set_identity((struct o_10003890_v407 *)(uintptr_t)(a0))
#endif
