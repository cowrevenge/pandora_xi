/* CMoTask_unlink_from_list_10055250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoTask_unlink_from_list(struct o_10055250_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoTask_unlink_from_list(a0) CMoTask_unlink_from_list((struct o_10055250_0 *)(uintptr_t)(a0))
#endif
