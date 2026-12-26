/* XiDoorActor_XiDoorActor_GetDirID_100acd70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiDoorActor_XiDoorActor_GetDirID(struct x_XiDoorActor *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDoorActor_XiDoorActor_GetDirID(a0) XiDoorActor_XiDoorActor_GetDirID((struct x_XiDoorActor *)(uintptr_t)(a0))
#endif
