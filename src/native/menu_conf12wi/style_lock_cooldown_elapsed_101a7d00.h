/* style_lock_cooldown_elapsed_101a7d00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t style_lock_cooldown_elapsed(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define style_lock_cooldown_elapsed() ((uint32_t)(uintptr_t)style_lock_cooldown_elapsed())
#endif
