/* plant_menu_set_active_flag_10206b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t plant_menu_set_active_flag(uint32_t param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define plant_menu_set_active_flag(a0) ((uint32_t)(uintptr_t)plant_menu_set_active_flag((a0)))
#endif
