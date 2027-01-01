/* ntTcpClient_compute_helper_a_1026d76c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ntTcpClient_compute_helper_a(uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpClient_compute_helper_a(a0) ((uint32_t)(uintptr_t)ntTcpClient_compute_helper_a((uintptr_t)(uintptr_t)(a0)))
#endif
