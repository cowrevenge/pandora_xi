/* NT_NT_SYS_setMonsNo_100db870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NT_NT_SYS_setMonsNo(uint16_t *param_1, uint32_t param_2, uint32_t *out_eax, uint16_t **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NT_NT_SYS_setMonsNo(a0, a1, a2, a3, a4) NT_NT_SYS_setMonsNo((uint16_t *)(uintptr_t)(a0), (a1), (a2), (uint16_t **)(uintptr_t)(a3), (void *)(uintptr_t)(a4))
#endif
