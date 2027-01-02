/* FsTextInputDisplay__findMode_101b8c80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsTextInputDisplay__findMode(struct x_menu_conf1 *arg1, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInputDisplay__findMode(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FsTextInputDisplay__findMode((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
