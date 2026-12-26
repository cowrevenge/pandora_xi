/* password_window_is_closed_10163310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t password_window_is_closed(struct o_10163310_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define password_window_is_closed(a0) password_window_is_closed((struct o_10163310_0 *)(uintptr_t)(a0))
#endif
