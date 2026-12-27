/* call_WSACleanup_100d93d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t call_WSACleanup(uint32_t pnx_entry);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_WSACleanup(a0) ((uint32_t)(uintptr_t)call_WSACleanup(((a0) == 0x100d93d6u ? 1u : 0u)))
#endif
