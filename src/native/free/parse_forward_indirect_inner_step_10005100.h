/* parse_forward_indirect_inner_step_10005100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t parse_forward_indirect_inner_step(uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define parse_forward_indirect_inner_step(a0) parse_forward_indirect_inner_step((uintptr_t *)(uintptr_t)(a0))
#endif
