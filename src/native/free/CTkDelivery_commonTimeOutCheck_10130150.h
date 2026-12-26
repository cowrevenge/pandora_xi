/* CTkDelivery_commonTimeOutCheck_10130150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDelivery_commonTimeOutCheck(struct o_10130150_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDelivery_commonTimeOutCheck(a0) CTkDelivery_commonTimeOutCheck((struct o_10130150_0 *)(uintptr_t)(a0))
#endif
