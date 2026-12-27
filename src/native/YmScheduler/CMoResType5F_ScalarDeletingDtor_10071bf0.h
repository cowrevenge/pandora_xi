/* CMoResType5F_ScalarDeletingDtor_10071bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoResType5F_ScalarDeletingDtor(struct o_10071a40_0 *self, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoResType5F_ScalarDeletingDtor(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CMoResType5F_ScalarDeletingDtor((struct o_10071a40_0 *)(uintptr_t)(a0), (a2))))
#endif
