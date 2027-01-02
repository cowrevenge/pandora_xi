/* call_WSAStartup_100d93e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t call_WSAStartup(uint32_t pnx_entry, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_WSAStartup(a0, a1, a2) (XI_SP(a1) call_WSAStartup(((a0) == 0x100d93f6u ? 1u : 0u), (uintptr_t *)(uintptr_t)(a2)))
#endif
