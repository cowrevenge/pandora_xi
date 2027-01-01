/* DmsgText_CallFreeData_on_static_object_c_10258d10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_CallFreeData_on_static_object_c(uint32_t ecx, uint32_t edx, uint32_t edx_entry, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_CallFreeData_on_static_object_c(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) DmsgText_CallFreeData_on_static_object_c((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4))))
#endif
