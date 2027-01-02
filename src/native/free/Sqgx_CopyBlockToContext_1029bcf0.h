/* Sqgx_CopyBlockToContext_1029bcf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Sqgx_CopyBlockToContext(uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sqgx_CopyBlockToContext(a0, a1) Sqgx_CopyBlockToContext((uintptr_t)(uintptr_t)(a1))
#endif
