/* YkWndYesno_cancel_shutdown_prompt_101609c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndYesno_cancel_shutdown_prompt(uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndYesno_cancel_shutdown_prompt(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a0) YkWndYesno_cancel_shutdown_prompt((uintptr_t *)(uintptr_t)(a1))))
#endif
