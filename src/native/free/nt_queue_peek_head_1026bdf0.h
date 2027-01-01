/* nt_queue_peek_head_1026bdf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t nt_queue_peek_head(struct o_1026bdf0_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define nt_queue_peek_head(a0) ((uint32_t)(uintptr_t)nt_queue_peek_head((struct o_1026bdf0_0 *)(uintptr_t)(a0)))
#endif
