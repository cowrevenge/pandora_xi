/* KaComDataBuf_KaComDataBuf_set_enable_const_1021e820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaComDataBuf_KaComDataBuf_set_enable_const(struct o_1021e820_0 *param_1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaComDataBuf_KaComDataBuf_set_enable_const(a0, a1) ((uint32_t)(uintptr_t)KaComDataBuf_KaComDataBuf_set_enable_const((struct o_1021e820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
