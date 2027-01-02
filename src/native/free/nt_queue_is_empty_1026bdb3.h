/* nt_queue_is_empty_1026bdb3 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1026a8cd_v1514 *nt_queue_is_empty(struct o_1026a8cd_t3 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define nt_queue_is_empty(a0) ((uint32_t)(uintptr_t)nt_queue_is_empty((struct o_1026a8cd_t3 *)(uintptr_t)(a0)))
#endif
