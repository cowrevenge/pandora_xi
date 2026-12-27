/* CXiSchStatus_set_unpack_source_1018cdf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSchStatus_set_unpack_source(struct x_menu_conf1 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSchStatus_set_unpack_source(a0) CXiSchStatus_set_unpack_source((struct x_menu_conf1 *)(uintptr_t)(a0))
#endif
