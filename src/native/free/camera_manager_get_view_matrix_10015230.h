/* camera_manager_get_view_matrix_10015230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void camera_manager_get_view_matrix(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define camera_manager_get_view_matrix(a0) camera_manager_get_view_matrix((uintptr_t *)(uintptr_t)(a0))
#endif
