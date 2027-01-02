/* FDtXi_fn_10114620_10114620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtXi_fn_10114620(struct o_1004e8d0_v14858 *arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtXi_fn_10114620(a0, a1) ((uint32_t)(uintptr_t)FDtXi_fn_10114620((struct o_1004e8d0_v14858 *)(uintptr_t)(a0), (a1)))
#endif
