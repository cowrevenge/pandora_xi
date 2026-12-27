/* get_short_arg_103194f7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t get_short_arg(uintptr_t *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define get_short_arg(a0) get_short_arg((uintptr_t *)(uintptr_t)(a0))
#endif
