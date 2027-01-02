/* blacklist_request_list_100e0c70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t blacklist_request_list(uintptr_t *arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define blacklist_request_list(a0, a1, a2) blacklist_request_list((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
