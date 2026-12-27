/* FaqWndMainW_wraps_SetText_wrapper_10216630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FaqWndMainW_wraps_SetText_wrapper(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqWndMainW_wraps_SetText_wrapper(a0) (XI_SP(a0) FaqWndMainW_wraps_SetText_wrapper())
#endif
