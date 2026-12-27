/* CMemAllocator_ctor_eh_handler_10327dbb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMemAllocator_ctor_eh_handler(uint32_t eax, uint32_t edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMemAllocator_ctor_eh_handler(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CMemAllocator_ctor_eh_handler((a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
