/* XiFileImpl_uninit_101beb70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiFileImpl_uninit(struct o_101beb70_0 *self, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiFileImpl_uninit(a0, a1) XiFileImpl_uninit((struct o_101beb70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
