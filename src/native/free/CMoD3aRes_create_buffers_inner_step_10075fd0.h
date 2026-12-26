/* CMoD3aRes_create_buffers_inner_step_10075fd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoD3aRes_create_buffers_inner_step(struct o_n9608 **param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoD3aRes_create_buffers_inner_step(a0, a1) CMoD3aRes_create_buffers_inner_step((struct o_n9608 **)(uintptr_t)(a0), (a1))
#endif
