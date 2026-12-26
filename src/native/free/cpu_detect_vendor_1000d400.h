/* cpu_detect_vendor_1000d400 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cpu_detect_vendor(struct x_CEnv *self, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cpu_detect_vendor(a0, a1) cpu_detect_vendor((struct x_CEnv *)(uintptr_t)(a0), (a1))
#endif
