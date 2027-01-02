/* KmItem_KmItem_container_is_sorted_1021ca50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KmItem_KmItem_container_is_sorted(uintptr_t self, uint32_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KmItem_KmItem_container_is_sorted(a0, a1, a2) KmItem_KmItem_container_is_sorted((uintptr_t)(uintptr_t)(a0), (a1), (a2))
#endif
