/* nt_sys_is_initialized_100dbca0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t nt_sys_is_initialized(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define nt_sys_is_initialized() ((uint32_t)(uintptr_t)nt_sys_is_initialized())
#endif
