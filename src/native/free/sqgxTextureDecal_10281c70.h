/* sqgxTextureDecal_10281c70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxTextureDecal(uint32_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxTextureDecal(a0) ((uint32_t)(uintptr_t)sqgxTextureDecal((a0)))
#endif
