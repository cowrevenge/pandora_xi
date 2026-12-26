/* FsTextInputDisplay_FsTextInputDisplay_read_members_101b8620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextInputDisplay_FsTextInputDisplay_read_members(struct x_FsTextInputDisplay *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInputDisplay_FsTextInputDisplay_read_members(a0) FsTextInputDisplay_FsTextInputDisplay_read_members((struct x_FsTextInputDisplay *)(uintptr_t)(a0))
#endif
