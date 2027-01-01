/* DmsgText_CallFreeData_on_static_object_d_1025a590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_CallFreeData_on_static_object_d(uint32_t ecx, uintptr_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_CallFreeData_on_static_object_d(a0, a1, a2) ((uint32_t)(uintptr_t)DmsgText_CallFreeData_on_static_object_d((a0), (uintptr_t)(uintptr_t)(a1), (a2)))
#endif
