/* XiCollisionActor_XiCollisionActor_get_current_area_id_100a4710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiCollisionActor_XiCollisionActor_get_current_area_id(struct o_100a4700_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiCollisionActor_XiCollisionActor_get_current_area_id(a0, a1) XiCollisionActor_XiCollisionActor_get_current_area_id((struct o_100a4700_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
