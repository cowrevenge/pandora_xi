/* D3DX_reset_error_mgr_102ef121 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_102ef121_p *D3DX_reset_error_mgr(struct o_102ef121_p **param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_reset_error_mgr(a0) ((uint32_t)(uintptr_t)D3DX_reset_error_mgr((struct o_102ef121_p **)(uintptr_t)(a0)))
#endif
