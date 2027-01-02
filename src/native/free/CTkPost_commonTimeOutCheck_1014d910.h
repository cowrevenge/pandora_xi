/* CTkPost_commonTimeOutCheck_1014d910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkPost_commonTimeOutCheck(struct o_1014d910_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPost_commonTimeOutCheck(a0) CTkPost_commonTimeOutCheck((struct o_1014d910_0 *)(uintptr_t)(a0))
#endif
