/* YmSchedulerTask_YmSchedulerTask_GetRuntimeClass_10063050 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmSchedulerTask_YmSchedulerTask_GetRuntimeClass(void *self, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSchedulerTask_YmSchedulerTask_GetRuntimeClass(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)YmSchedulerTask_YmSchedulerTask_GetRuntimeClass((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8)))
#endif
