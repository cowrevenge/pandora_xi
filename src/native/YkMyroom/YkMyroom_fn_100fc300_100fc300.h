/* YkMyroom_fn_100fc300_100fc300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkMyroom_fn_100fc300(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_fn_100fc300(a0) YkMyroom_fn_100fc300((uintptr_t *)(uintptr_t)(a0))
#endif
