/* EnableGameTimer_10XiDateTimeFv_native_1018c4d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void EnableGameTimer_10XiDateTimeFv_native(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define EnableGameTimer_10XiDateTimeFv_native(a0) (XI_SP(a0) EnableGameTimer_10XiDateTimeFv_native())
#endif
