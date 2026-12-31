/* sqmdModelFindObjectByName_10279c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10279c10_v62 *sqmdModelFindObjectByName(void *self, struct o_10278010_v572 *arg4, struct o_10279c10_2 *arg1, struct o_1024da30_v400 *arg2, uintptr_t arg3, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdModelFindObjectByName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) sqmdModelFindObjectByName((void *)(uintptr_t)(a0), (struct o_10278010_v572 *)(uintptr_t)(a1), (struct o_10279c10_2 *)(uintptr_t)(a2), (struct o_1024da30_v400 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
