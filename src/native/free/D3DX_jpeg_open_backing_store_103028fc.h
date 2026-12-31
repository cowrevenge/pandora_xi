/* D3DX_jpeg_open_backing_store_103028fc - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_jpeg_open_backing_store(struct o_101f2bb0_v457 **arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jpeg_open_backing_store(a0) D3DX_jpeg_open_backing_store((struct o_101f2bb0_v457 **)(uintptr_t)(a0))
#endif
