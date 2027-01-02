/* nt_queue_advance_head_1026be32 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t nt_queue_advance_head(struct o_1026a8cd_t3 *arg1, struct o_1026be32_1 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define nt_queue_advance_head(a0, a1) ((uint32_t)(uintptr_t)nt_queue_advance_head((struct o_1026a8cd_t3 *)(uintptr_t)(a0), (struct o_1026be32_1 *)(uintptr_t)(a1)))
#endif
