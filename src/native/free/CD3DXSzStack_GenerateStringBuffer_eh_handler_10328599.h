/* CD3DXSzStack_GenerateStringBuffer_eh_handler_10328599 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXSzStack_GenerateStringBuffer_eh_handler(uint32_t eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXSzStack_GenerateStringBuffer_eh_handler(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CD3DXSzStack_GenerateStringBuffer_eh_handler((a0), (uintptr_t *)(uintptr_t)(a2))))
#endif
