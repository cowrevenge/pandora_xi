/* KzElemRef_operator_delete_array_1002c930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzElemRef_operator_delete_array(struct o_100196e0_v1 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzElemRef_operator_delete_array(a0, a1) ((uint32_t)(uintptr_t)KzElemRef_operator_delete_array((struct o_100196e0_v1 *)(uintptr_t)(a0), (a1)))
#endif
