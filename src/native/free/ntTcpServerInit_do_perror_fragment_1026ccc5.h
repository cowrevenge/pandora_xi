/* ntTcpServerInit_do_perror_fragment_1026ccc5 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ntTcpServerInit_do_perror_fragment(struct o_1026ccc5_0 *arg1, uint32_t arg2, uint32_t in_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpServerInit_do_perror_fragment(a0, a1, a2, a3) (XI_SP(a3) ntTcpServerInit_do_perror_fragment((struct o_1026ccc5_0 *)(uintptr_t)(a0), (a1), (a2)))
#endif
