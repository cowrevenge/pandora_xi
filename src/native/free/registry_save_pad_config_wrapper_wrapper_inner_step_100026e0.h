/* registry_save_pad_config_wrapper_wrapper_inner_step_100026e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void registry_save_pad_config_wrapper_wrapper_inner_step(struct o_100026e0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define registry_save_pad_config_wrapper_wrapper_inner_step(a0) registry_save_pad_config_wrapper_wrapper_inner_step((struct o_100026e0_0 *)(uintptr_t)(a0))
#endif
