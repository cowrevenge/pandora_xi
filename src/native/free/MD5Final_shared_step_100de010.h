/* MD5Final_shared_step_100de010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MD5Final_shared_step(uintptr_t arg_0x4, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MD5Final_shared_step(a0, a1, a2) MD5Final_shared_step((uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
