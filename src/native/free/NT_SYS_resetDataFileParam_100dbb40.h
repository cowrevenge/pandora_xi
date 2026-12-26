/* NT_SYS_resetDataFileParam_100dbb40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NT_SYS_resetDataFileParam(uint32_t *out_eax, void *out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NT_SYS_resetDataFileParam(a0, a1, a2) NT_SYS_resetDataFileParam((a0), (void *)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
#endif
