/* MainFlow_update_camera_and_view_transform_step_Update_1006b270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MainFlow_update_camera_and_view_transform_step_Update(uintptr_t in_eax, struct o_1006b270_1 *in_ecx, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MainFlow_update_camera_and_view_transform_step_Update(a0, a1, a2) MainFlow_update_camera_and_view_transform_step_Update((uintptr_t)(uintptr_t)(a0), (struct o_1006b270_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
