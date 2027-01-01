/* CMoResourceMng_init_free_list_10072db0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMoResourceMng_init_free_list(struct o_10072db0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoResourceMng_init_free_list(a0) CMoResourceMng_init_free_list((struct o_10072db0_0 *)(uintptr_t)(a0))
#endif
