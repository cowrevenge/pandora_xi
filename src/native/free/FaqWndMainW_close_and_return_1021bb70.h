/* FaqWndMainW_close_and_return_1021bb70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FaqWndMainW_close_and_return(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqWndMainW_close_and_return(a0) (XI_SP(a0) FaqWndMainW_close_and_return())
#endif
