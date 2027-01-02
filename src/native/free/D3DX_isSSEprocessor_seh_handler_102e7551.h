/* D3DX_isSSEprocessor_seh_handler_102e7551 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_isSSEprocessor_seh_handler(uint32_t *ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_isSSEprocessor_seh_handler(a0) D3DX_isSSEprocessor_seh_handler((uint32_t *)(uintptr_t)(a0))
#endif
