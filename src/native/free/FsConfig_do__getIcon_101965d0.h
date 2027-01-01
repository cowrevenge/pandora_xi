/* FsConfig_do__getIcon_101965d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsConfig_do__getIcon(uint32_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_do__getIcon(a0, a1, a2, a3, a4) (XI_SP(a3) FsConfig_do__getIcon((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
