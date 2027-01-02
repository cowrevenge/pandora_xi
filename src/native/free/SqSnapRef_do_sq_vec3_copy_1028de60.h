/* SqSnapRef_do_sq_vec3_copy_1028de60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqSnapRef_do_sq_vec3_copy(uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, struct o_1028de60_3 *arg2, uintptr_t arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqSnapRef_do_sq_vec3_copy(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)SqSnapRef_do_sq_vec3_copy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1028de60_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5)))
#endif
