/* FsAcquaintanceContainer_ctor_1018d640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1018d640_v13 *FsAcquaintanceContainer_ctor(struct o_1018d640_0 *self, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsAcquaintanceContainer_ctor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) FsAcquaintanceContainer_ctor((struct o_1018d640_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
