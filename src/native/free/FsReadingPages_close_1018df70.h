/* FsReadingPages_close_1018df70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct x_menu_conf1 *FsReadingPages_close(struct o_1018df70_0 *self, uint32_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsReadingPages_close(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) FsReadingPages_close((struct o_1018df70_0 *)(uintptr_t)(a0), (a1), (a2))))
#endif
